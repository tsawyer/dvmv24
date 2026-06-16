#ifndef TEST_LOG_H
#define TEST_LOG_H

#include <stdio.h>

#define log_error(...) do { printf("E: "); printf(__VA_ARGS__); printf("\n"); } while (0)
#define log_warn(...)  do { printf("W: "); printf(__VA_ARGS__); printf("\n"); } while (0)
#define log_info(...)  do { printf("I: "); printf(__VA_ARGS__); printf("\n"); } while (0)
#define log_debug(...)
#define log_trace(...)

#endif
