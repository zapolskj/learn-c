#pragma once
#include <stddef.h>
#include <stdbool.h>

// description of string in args table
typedef struct {
    const char *flag;
    void (*fn)(void);
    bool priority;
} opt_t;

void parse_args_raw(int argc, char *argv[], const opt_t *opts, size_t count, void (*na_fn)(const char *));

// calculates count
#define parse_args(argc, argv, opts, na_fn) \
    parse_args_raw((argc), (argv), (opts), sizeof(opts) / sizeof((opts)[0]), (na_fn))
