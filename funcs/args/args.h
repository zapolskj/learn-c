#pragma once
#include <stddef.h>
#include <stdbool.h>

typedef struct {
    const char *flag;
    void (*fn)(void);
    bool priority;
} opt_t;

void parse_args_raw(int argc, char *argv[], const opt_t *opts, size_t count);

#define parse_args(argc, argv, opts) \
    parse_args_raw((argc), (argv), (opts), sizeof(opts) / sizeof((opts)[0]))
