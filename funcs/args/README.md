# args.h

### `opt_t`

```c
typedef struct {
    const char *flag;
    void (*fn)(void);
} opt_t;
```

* `flag` — null-terminated string to match against `argv[i]` (e.g. `"--help"`, `"-L"`).
* `fn` — pointer to a `void func(void)` handler invoked on match.

### `parse_args(argc, argv, opts)`

```c
#define parse_args(argc, argv, opts) \
    parse_args_raw((argc), (argv), (opts), sizeof(opts) / sizeof((opts)[0]))

static inline void parse_args_raw(int argc, char *argv[], const opt_t *opts, size_t count);
```

* **Parameters:**
  * `argc` (`int`) — argument count from `main`.
  * `argv` (`char *[]`) — argument vector from `main`.
  * `opts` (`const opt_t []`) — actual array of `opt_t` entries (must not be a pointer, as `sizeof` is used to compute element count).
* **Return value:** `void` (returns nothing).
* **Behavior:** iterates over `argv[1]` through `argv[argc - 1]`. For each element, performs an exact `strcmp` match against `opts`. Calls the first matching `fn()` and moves to the next argument. Unmatched arguments are ignored.

## Usage

```c
#include "args.h"
#include <stdio.h>

static void help(void) {
    printf("Usage: prog [--help]\n");
}

static const opt_t opts[] = {
    { "--help", help },
};

int main(int argc, char *argv[]) {
    parse_args(argc, argv, opts);
    return 0;
}
```
