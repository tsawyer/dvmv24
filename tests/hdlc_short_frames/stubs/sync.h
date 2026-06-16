#ifndef TEST_SYNC_H
#define TEST_SYNC_H

#include <stdbool.h>
#include <stdint.h>

#define HDLC_SYNC_WORD      0x7E
#define HDLC_ESCAPE_CODE    0x7D
#define HDLC_ESCAPE_7E      0x5E
#define HDLC_ESCAPE_7D      0x5D

enum RxState {
    INIT = 0x00,
    SEARCH = 0x01,
    SYNCED = 0x02,
};

extern volatile enum RxState SyncRxState;
extern unsigned long rxValidFrames;
extern unsigned long rxTotalFrames;
extern unsigned long txTotalFrames;

void SyncReset(void);
bool SyncAddTxByte(const uint8_t byte);
bool SyncAddTxBytes(const uint8_t *bytes, unsigned int len);

#endif
