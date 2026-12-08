#ifndef CLI_H
#define CLI_H

#include <stddef.h>
#include <stdbool.h>

#include "enums.h"

#define CLI_SHIFT(argc, argv) ( argc == 0 ? NULL : ( argc--, argv++, argv[-1] ) )

typedef struct cli_config {
    const char* program;
    size_t length;
    size_t max;
    e_generator generator;
    bool clean;
} cli_config;

/*
 * cli_parse
 *  A simple getopt-like function for parsing CLI arguments
 *
 * Parameters:
 *  - cfg - a pointer to cli_config struct that will be fill with parsed data
 *  - argc - the main's argc
 *  - argv - the main's argv
 *
 * Returns:
 *  0 on success, anything else is an already reported error, just exit.
 */
int cli_parse(cli_config* cfg, int argc, const char** argv);

#endif //CLI_H
