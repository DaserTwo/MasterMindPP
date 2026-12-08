#include <stdio.h>

#include "tui.h"
#include "gen.h"
#include "checker.h"

#ifndef NODEBUG
#define DBG(...) fprintf(stderr, __VA_ARGS__)
#else
#define DBG(...)
#endif

int main(void){
    uint8_t code[5];
    uint8_t user[5];
    uint8_t result[5];
    uint32_t seed = gen_seed();
    uint32_t* seed_p = &seed;

    gen_rand(code, 1, 5, seed_p);

    DBG("Code: %u %u %u %u %u\n", code[0], code[1], code[2], code[3], code[4]);

    tui_welcome_rules(5);

    int limit = 10;
    
    do {
        tui_ask(user, 5);
        if(checker_check(code, user, result, 5)){
            tui_finish(WINNER_USER);
            return 0;
        }
        DBG("Result: %u %u %u %u %u\n", result[0], result[1], result[2], result[3], result[4]);
        tui_answer(code, result, 5);
    } while(limit--);

    tui_finish(WINNER_COMPUTER);
	return 0;
}
