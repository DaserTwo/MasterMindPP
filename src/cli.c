#include "cli.h"

#include <stdio.h>
#include <stdlib.h>
#include <assert.h>

#ifdef DEBUG
#define DBG(...) fprintf(stderr, __VA_ARGS__)
#else
#define DBG(...)
#endif

enum {
    OPT_ERROR = 0,
    OPT_LENGTH,
    OPT_MAX,
    OPT_GENERATOR,
    OPT_CLEAN,
};

static inline int si_strcmpci(const char* a, const char* b);

int cli_parse(cli_config* cfg, int argc, const char** argv){
    assert(cfg && argv);

    cfg->program = CLI_SHIFT(argc, argv);

    const char* arg = NULL;
    while((arg = CLI_SHIFT(argc, argv))){
        int opt = 0;
        if(arg[0] == '-') arg++;
        switch(arg[0]){
            case 'l': opt = OPT_LENGTH; break;
            case 'm': opt = OPT_MAX; break;
            case 'g': opt = OPT_GENERATOR; break;
            case 'c': opt = OPT_CLEAN; break;
            default:
                fprintf(stderr, "Nieznany arugumant: -%c\n", arg[0]);
                return -1;
        }
        arg++;
        if(arg[0] == '=') arg++;

        switch(opt){
            case OPT_LENGTH:
            {
                cfg->length = atoll(arg);

                if(cfg->length < 3){
                    fprintf(stderr, "Length cannot be lower than 3.\n");
                    return -1;
                }
            } break;
            case OPT_MAX:
            {
                cfg->max = atoll(arg);

                if(cfg->max < 3){
                    fprintf(stderr, "Max limit cannot be lower than 3.\n");
                    return -1;
                }
            } break;
            case OPT_GENERATOR:
            {
                if(si_strcmpci(arg, "XORSHIFT") == 0){
                    cfg->generator = GENERATOR_XORSHIFT;
                } else if(si_strcmpci(arg, "WICHMANN-HILL") == 0){
                    cfg->generator = GENERATOR_WICHMANN_HILL;
                } else {
                    fprintf(stderr, "Unknown generator: %s\n", arg);
                    fprintf(stderr, "Avaliable ones: xorshift, Wichmann-Hill\n");
                    return -1;
                }
            } break;
            case OPT_CLEAN:
            {
                if(arg[-1] == '='){
                    cfg->clean = atoi(arg);
                } else {
                    cfg->clean = !cfg->clean;
                }
            } break;
            default:
                fprintf(stderr, "UNREACHABLE!\n");
                abort();
        }
    }

    return 0;
}

static inline int si_strcmpci(const char* a, const char* b){
    while(*a){
        char cha = (*a >= 'a' && *a <= 'z') ? (*a - 'a' + 'A') : *a;
        char chb = (*b >= 'a' && *b <= 'z') ? (*b - 'a' + 'A') : *b;
        
        if(cha != chb)
            return cha - chb;

        a++;
        b++;
    }

    return *a - *b;
}
