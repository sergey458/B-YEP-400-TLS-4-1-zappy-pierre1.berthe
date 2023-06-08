# Zappy

- [Zappy](#zappy)
  - [Zappy Ai](#zappy-ai)
  - [Zappy Gui](#zappy-gui)
    - [Installation on fedora](#installation-on-fedora)
      - [Install required libraries](#install-required-libraries)
      - [Build raylib using make](#build-raylib-using-make)
    - [Build](#build)
    - [More information](#more-information)
  - [Zappy Server](#zappy-server)

## Zappy Ai

## Zappy Gui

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
