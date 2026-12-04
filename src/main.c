#include <stdio.h>

#include "tui.h"
#include "gen.h"
#include "checker.h"

int main(void){
    uint8_t code[5] = {1, 2, 3, 4, 5};
    uint8_t user[5];
    uint8_t result[5];

    tui_welcome_rules(5);

    int limit = 10;
    
    do {
        tui_ask(user, 5);
        if(checker_check(code, user, result, 5)){
            tui_finish(WINNER_USER);
            return 0;
        }
        tui_answer(code, result, 5);
    } while(limit--);

    tui_finish(WINNER_COMPUTER);
	return 0;
}
