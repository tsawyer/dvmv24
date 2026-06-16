#ifndef TEST_VCP_H
#define TEST_VCP_H

#include <stdbool.h>
#include <stdint.h>

bool VCPWriteDebug1(const char *text);
bool VCPWriteDebug2(const char *text, int16_t n1);
bool VCPWriteDebug4(const char *text, int16_t n1, int16_t n2, int16_t n3);
bool VCPWriteP25Frame(const uint8_t *data, uint16_t len);
bool VCPWriteP25Lost(void);

#endif
