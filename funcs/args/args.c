#include "args.h"
#include <string.h>

void parse_args_raw(int argc, char *argv[], const opt_t *opts, size_t count) {
    
    // search priority flags
    for (int i = 1; i < argc; i++) {
        for (size_t j = 0; j < count; j++) {
            if (opts[j].priority && strcmp(argv[i], opts[j].flag) == 0) {
                opts[j].fn();
                return;
            }
        }
    }
    
    // if priority flags not found, parse other flags
    for (int i = 1; i < argc; i++) {
        for (size_t j = 0; j < count; j++) {
            if (strcmp(argv[i], opts[j].flag) == 0) {
                opts[j].fn();
                break;
            }
        }
    }
    return;
}
