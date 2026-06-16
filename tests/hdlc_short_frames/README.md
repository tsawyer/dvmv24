# HDLC Short Frame Harness

This is a small desktop harness for the V.24 HDLC parser. It compiles the real
`fw/v24/src/hdlc.c` with stubbed firmware dependencies and feeds malformed short
frames to `HDLCParseMsg()` and `HDLCCheckFCS()`.

Run from the repository root:

```sh
tests/hdlc_short_frames/run.sh
```

The test passes when short frames return errors instead of reading outside the
input buffer.
