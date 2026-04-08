A simple addon for fcitx5 that bypasses the input method when Caps Lock is on and there is no preedit text, mimicking the Windows ChsIME behavior.

## Installation

You need to install it system-wide because fcitx5 will not load addons from user directory by default.

```console
$ cmake -S . -B build -DCMAKE_INSTALL_PREFIX=/usr
$ cmake --build build
$ sudo cmake --install build
```
