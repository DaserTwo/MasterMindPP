#include <stdio.h>
#include <stdlib.h>

#include "cli.h"
#include "tui.h"
#include "gen.h"
#include "checker.h"

#ifdef DEBUG
#define DBG(...) fprintf(stderr, __VA_ARGS__)
#else
#define DBG(...)
#endif

#ifndef DEFAULT_LENGTH
#define DEFAULT_LENGTH 5
#endif

#ifndef DEFAULT_MAX
#define DEFAULT_MAX 10
#endif

#ifndef DEFAULT_CLEAN
#define DEFAULT_CLEAN false
#endif

#ifndef DEFAULT_GENERATOR
#define DEFAULT_GENERATOR GENERATOR_XORSHIFT
#endif

int main(int argc, const char** argv){
    cli_config cfg = {0};
    cfg.length = DEFAULT_LENGTH;
    cfg.max = DEFAULT_MAX;
    cfg.generator = DEFAULT_GENERATOR;
    cfg.clean = DEFAULT_CLEAN;
    {
        int err = cli_parse(&cfg, argc, argv);
        if(err != 0){
            return err;
        }
    }

    DBG("Program: %s\n", cfg.program);
    DBG("Length: %lu\n", cfg.length);
    DBG("Max: %lu\n", cfg.max);
    DBG("Clean: %s\n", cfg.clean ? "true" : "false");

    uint8_t* data = malloc(3*cfg.length);
    if(!data){
        fprintf(stderr, "Buy more RAM, bro. Memory is cheap!\n");
        abort();
    }

    uint8_t* code = &data[0];
    uint8_t* user = &data[cfg.length];
    uint8_t* result = &data[2*cfg.length];

    uint32_t seed = gen_seed();
    gen_rand(code, cfg.generator, cfg.length, &seed);

    if(cfg.clean)
        printf("\x1b[2J\x1b[H");

    for(size_t i = 0; i < cfg.length; i++){
        DBG("Code[%lu]: %u\n", i, code[i]);
    }

    tui_welcome_rules(cfg.length);

    size_t limit = cfg.max;
    
    do {
        tui_ask(user, cfg.length);

        if(cfg.clean)
            printf("\x1b[2J\x1b[H");

        if(checker_check(code, user, result, cfg.length)){
            tui_finish(WINNER_USER);
            return 0;
        }
        
        for(size_t i = 0; i < cfg.length; i++){
            DBG("Result[%lu]: %u\n", i, result[i]);
        }

        tui_answer(user, result, cfg.length);
    } while(limit--);

    tui_finish(WINNER_COMPUTER);

    free(data);
	return 0;
}
