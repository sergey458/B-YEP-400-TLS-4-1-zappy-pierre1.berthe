# Zappy

- [Zappy](#zappy)
  - [Zappy Ai](#zappy-ai)
    - [Usage](#usage)
    - [Example](#example)
  - [Zappy Gui](#zappy-gui)
    - [Usage](#usage-1)
    - [Example](#example-1)
    - [Installation on fedora](#installation-on-fedora)
      - [Install required libraries](#install-required-libraries)
      - [Build raylib using make](#build-raylib-using-make)
    - [Build](#build)
    - [More information](#more-information)
  - [Zappy Server](#zappy-server)
    - [Usage](#usage-2)
    - [Example](#example-2)

## Zappy Ai

### Usage

```bash
USAGE: ./zappy_ai -p port -n name -h machine
  port    is the port number
  name    is the name of the team
  machine is the name of the machine; localhost by default
```

### Example

```bash
./zappy_ai -p 4242 -n team1 -h 127.0.0.1
```

## Zappy Gui

### Usage

```bash
USAGE: ./zappy_ai -p port -h machine
  port    is the port number
  machine is the name of the machine; localhost by default
```

### Example

```bash
./zappy_gui -p 4242 -h 127.0.0.1
```

### Installation on fedora

#### Install required libraries

You need to install some required libraries; ALSA for audio, Mesa for OpenGL accelerated graphics and X11 for windowing system.

```bash
sudo dnf install alsa-lib-devel mesa-libGL-devel libX11-devel libXrandr-devel libXi-devel libXcursor-devel libXinerama-devel libatomic
```

#### Build raylib using make

Download the raylib repository from Github, then compile it with:

```bash
git clone https://github.com/raysan5/raylib.git raylib
cd raylib/src/
make PLATFORM=PLATFORM_DESKTOP RAYLIB_LIBTYPE=SHARED
sudo make install RAYLIB_LIBTYPE=SHARED
```

Warning: if you want to compile a different type of library (static, ...), you must type make clean before the compiling.

Install the library to the standard directories, `usr/local/lib` and `/usr/local/include`, or remove it:

### Build

```bash
cd ZappyGui
make
```

If you have an error wen compiling the ZappyGui binary, you can add the raylib library to the `LD_LIBRARY_PATH` environment variable:

```bash
export LD_LIBRARY_PATH=$LD_LIBRARY_PATH:/usr/local/lib
```

### More information

You can find more information about raylib on the [official website](https://www.raylib.com/) or on the [Github repository](https://github.com/raysan5/raylib).

## Zappy Server

### Usage

```bash
USAGE: ./zappy_server -p port -x width -y height -n name1 name2 ... -c clientsNb
-f freq
  port      is the port number
  width     is the width of the world
  height    is the height of the world
  nameX     is the name of the team X
  clientsNb is the number of authorized clients per team
  freq      is the reciprocal of time unit for execution of actions
```

### Example

```bash
./zappy_server -p 4242 -x 10 -y 10 -n team1 team2 -c 4 -f 1
```
