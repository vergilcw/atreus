# Atreus

My [Keyboardio Atreus](https://shop.keyboard.io/products/keyboardio-atreus) firmware ([Kaleidoscope](https://github.com/keyboardio/Kaleidoscope)). It runs the shared 36-key layout; the eight extra keys repeat keys it already has.

Older layouts are in `archive/`.

The layout comes from [vergilcw/keymap](https://github.com/vergilcw/keymap); `Atreus/keymap36.h` is a generated copy,
so don't edit it here. This repo checks for layout changes every day and builds new firmware when there are any.

## Flashing

1. Download `firmware` from the newest green *Build firmware* run under
   [Actions](https://github.com/vergilcw/atreus/actions/workflows/build.yml) and unzip it.
2. In [Chrysalis](https://github.com/keyboardio/Chrysalis/releases), open *Firmware Update*, choose the custom firmware
   option and pick `Atreus.ino.hex`.

Or build it here: `make setup` once, then `make flash`. Both also fetch the newest layout.

**Chrysalis can't edit keys on this firmware.** The layout is compiled in, so that flashing always applies it. To go
back, flash the stock firmware from Chrysalis and restore the `Chrysalis_*_layout_*.json` backup in this repo.

To move to a newer Kaleidoscope, change `KALEIDOSCOPE_REF` in the `Makefile`.
