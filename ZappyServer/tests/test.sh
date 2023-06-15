#!/bin/bash

## Variables declaration

BINARY=zappy_server
HOST=127.0.0.1
PORT=4242
MKFIFO=`which mkfifo`
PIPE=fifo
OUT=outfile
TAIL=`which tail`
NC=`which nc`
# max time before reading server response
TIMEOUT=1

## Options parsing

while getopts ":s:h:p:" option; do
  case $option in
    h)
      HOST="$OPTARG"
      ;;
    p)
      PORT="$OPTARG"
      ;;
    s)
      directory_name="$OPTARG"
      ;;
    *)
      echo "Usage: $0 [-s binary_name] [-h host] [-p port]"
      exit 1
      ;;
  esac
done

## Functions declaration

getresponse()
{
  sleep $TIMEOUT
  local response=$1
  echo "Waiting for $response reply"
  local data=`$TAIL -n 1 $OUT |cat -e|grep "^$response" |wc -l`
  return $data
}

print_failed()
{
    echo "$1 test failed"
    echo "Expected reply: $2"
    echo "Received : ["`$TAIL -n 1 $OUT| cat -e`"]"
    echo "KO"
}

print_succeeded()
{
  echo "$1 test succeeded"
  echo "OK"
  kill_client 2>&1 >/dev/null
}

launch_server()
{
  local binary=$1
  local port=$2

  $binary -p $port -x 10 -y 10 -n team1 team2 -c 4 -f 2 &> log &
  sleep $TIMEOUT
  echo "Server launched"
}

launch_client()
{
  local host=$1
  local port=$2
  local type=$3

  $MKFIFO $PIPE
  ($TAIL -f $PIPE 2>/dev/null | $NC $host $port &> $OUT &) >/dev/null 2>/dev/null

  echo "Connecting to $host : $port"
  sleep $TIMEOUT
  getresponse "WELCOME"
  if [[ $? -eq 1 ]]; then
    echo "Reply OK"
    sleep $TIMEOUT
    echo "Sending [$type]"
    echo "$type" >$PIPE
    return 1
  else
    echo "Connection to $host:$port failed"
    echo "Received : ["`tail -n 1 $OUT |cat -e`"]"
    return 0
  fi
}

kill_server()
{
  if [ `pidof $BINARY | wc -l` -ne 0 ]
  then
    killall $BINARY &>/dev/null
  fi
  echo "Server killed"
}

kill_client()
{
  local nc=`which nc`

  if [ `pidof $TAIL | wc -l` -ne 0 ]
  then
    killall $TAIL &>/dev/null
  fi
  if [ `pidof $nc | wc -l` -ne 0 ]
  then
    killall $nc &>/dev/null
  fi
  rm -f $PIPE $OUT &> /dev/null
  echo "Client killed"
}

kill_all()
{
  kill_server
  kill_client
}

launch_test()
{
  local test_name=$1
  local cmd=$2
  local reply=$3

  echo "Sending [$cmd]"
  echo "$cmd" >$PIPE
  getresponse $reply
  if [[ ! $? -eq 1 ]]; then
    print_failed "$test_name" "$reply"
    kill_client
    clean
  fi
  echo "Reply OK"
}

clean()
{
  rm -f $PIPE $OUT log &>/dev/null
}

## Tests

# [GUI] msz command
testGuiMsz()
{
  local test_name="msz"

  local cmd1="msz"

  launch_server $BINARY $PORT
  launch_client $HOST $PORT "GRAPHIC"
  if [[ ! $? -eq 1 ]]; then
    echo "KO"
    kill_client
    return
  fi

  launch_test "$test_name" "$cmd1" "msz 10 10\n"

  print_succeeded "$test_name"
  return
}

## Main

testGuiMsz
clean