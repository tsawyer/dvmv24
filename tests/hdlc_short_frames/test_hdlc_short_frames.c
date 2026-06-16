#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>

#include "hdlc.h"

static int expect_parse_error(const char *name, uint8_t *data, uint8_t len)
{
    uint8_t result = HDLCParseMsg(data, len);
    if (result != 1U)
    {
        printf("FAIL: %s returned %u, expected 1\n", name, result);
        return 1;
    }

    printf("PASS: %s returned error\n", name);
    return 0;
}

static int expect_fcs_failure(const char *name, uint8_t *data, uint8_t len)
{
    bool result = HDLCCheckFCS(data, len);
    if (result)
    {
        printf("FAIL: %s returned true, expected false\n", name);
        return 1;
    }

    printf("PASS: %s returned false\n", name);
    return 0;
}

int main(void)
{
    uint8_t one[] = { 0x0BU };
    uint8_t two[] = { 0x0BU, HDLC_CTRL_UI };
    uint8_t three[] = { 0x0BU, HDLC_CTRL_UI, 0x00U };

    int failures = 0;
    failures += expect_parse_error("HDLCParseMsg len 1", one, 1U);
    failures += expect_parse_error("HDLCParseMsg len 2", two, 2U);
    failures += expect_parse_error("HDLCParseMsg len 3", three, 3U);
    failures += expect_fcs_failure("HDLCCheckFCS len 1", one, 1U);

    if (failures != 0)
    {
        printf("%d failure(s)\n", failures);
        return 1;
    }

    printf("All HDLC short-frame checks passed\n");
    return 0;
}
