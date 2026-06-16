#include <stdbool.h>
#include <stdint.h>

#include "sync.h"

volatile enum RxState SyncRxState = SYNCED;
unsigned long rxValidFrames = 0;
unsigned long rxTotalFrames = 0;
unsigned long txTotalFrames = 0;

uint32_t HAL_GetTick(void)
{
    return 0U;
}

void SyncReset(void)
{
}

bool SyncAddTxByte(const uint8_t byte)
{
    (void)byte;
    return true;
}

bool SyncAddTxBytes(const uint8_t *bytes, unsigned int len)
{
    (void)bytes;
    (void)len;
    return true;
}

bool VCPWriteDebug1(const char *text)
{
    (void)text;
    return true;
}

bool VCPWriteDebug2(const char *text, int16_t n1)
{
    (void)text;
    (void)n1;
    return true;
}

bool VCPWriteDebug4(const char *text, int16_t n1, int16_t n2, int16_t n3)
{
    (void)text;
    (void)n1;
    (void)n2;
    (void)n3;
    return true;
}

bool VCPWriteP25Frame(const uint8_t *data, uint16_t len)
{
    (void)data;
    (void)len;
    return true;
}

bool VCPWriteP25Lost(void)
{
    return true;
}
