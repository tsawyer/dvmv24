#!/bin/sh
set -eu

SCRIPT_DIR=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
REPO_ROOT=$(CDPATH= cd -- "$SCRIPT_DIR/../.." && pwd)
BUILD_DIR="${TMPDIR:-/tmp}/dvmv24-hdlc-short-frames"
CC_BIN="${CC:-cc}"

mkdir -p "$BUILD_DIR"

"$CC_BIN" -std=gnu11 -Wall -Wextra \
    -I"$SCRIPT_DIR/stubs" \
    -I"$REPO_ROOT/fw/v24/inc" \
    "$SCRIPT_DIR/test_hdlc_short_frames.c" \
    "$SCRIPT_DIR/stubs/stubs.c" \
    "$REPO_ROOT/fw/v24/src/hdlc.c" \
    -o "$BUILD_DIR/test_hdlc_short_frames"

"$BUILD_DIR/test_hdlc_short_frames"
