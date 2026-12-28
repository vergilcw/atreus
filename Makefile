# Build and flash the firmware. Both targets first copy the current layout from vergilcw/keymap.
#
#   make setup    once: download Kaleidoscope and the Arduino toolchain into .kaleidoscope/
#   make          compile; the firmware ends up in output/
#   make flash    compile, then write it to the connected keyboard

# Kaleidoscope version to build with. To update the firmware, change this, then: rm -rf .kaleidoscope && make setup
KALEIDOSCOPE_REF := d07904a66196cba7a4f2abb8f31d087fd8b72f2b

export KALEIDOSCOPE_DIR := $(CURDIR)/.kaleidoscope
export OUTPUT_PATH := $(CURDIR)/output
SKETCH := $(MAKE) -C Atreus -f $(KALEIDOSCOPE_DIR)/etc/makefiles/sketch.mk

.PHONY: compile flash setup keymap clean
compile: keymap
	$(SKETCH) compile

flash: keymap
	$(SKETCH) flash

keymap:
	scripts/follow-keymap.sh

setup:
	git init --quiet $(KALEIDOSCOPE_DIR)
	git -C $(KALEIDOSCOPE_DIR) fetch --quiet --depth 1 https://github.com/keyboardio/Kaleidoscope $(KALEIDOSCOPE_REF)
	git -C $(KALEIDOSCOPE_DIR) checkout --quiet FETCH_HEAD
	$(MAKE) -C $(KALEIDOSCOPE_DIR) setup

clean:
	rm -rf output
