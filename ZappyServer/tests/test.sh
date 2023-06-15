#!/bin/bash

if [ "$#" -ne 2 ]; then
    echo "USAGE: $0 host port"
    exit 0
fi

HOST=$1
PORT=$2
MKFIFO=`which mkfifo`
PIPE=fifo
OUT=outfile
TAIL=`which tail`
NC=`which nc`
TIMEOUT=1 #max time before reading server response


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
    echo "Sending [$type^M$]"
    echo "$type\n" >$PIPE
    return 1
  else
    echo "Connection to $host:$port failed"
    echo "Received : ["`tail -n 1 $OUT |cat -e`"]"
    return 0
  fi
}

launch_test()
{
  local test_name=$1
  local cmd=$2
  local reply=$3

  echo "Sending [$cmd^M$]"
  echo "$cmd" >$PIPE
  getresponse $reply
  if [[ ! $? -eq 1 ]]; then
    print_failed "$test_name" "$reply"
    kill_client
    clean
  fi
  echo "Reply OK"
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
}

clean()
{
  rm -f $PIPE $OUT log &>/dev/null
}

# [GUI] msz command
test00()
{
  local test_name="msz"

  local cmd1="msz"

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

test00
clean