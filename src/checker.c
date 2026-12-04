#include "checker.h"

bool checker_check(uint8_t code[], uint8_t user[], uint8_t res[], size_t sz){
    bool matches = true;

    for(size_t i = 0; i < sz; i++){
        if(code[i] == user[i]){
            res[i] = 0;
            continue;
        }

        matches = false;
        
        res[i] = -1;
        for(size_t j = 0; j < sz; j++){
            if(code[j] == user[i]){
                res[i] = 1;
                break;
            }
        }
    }

    return matches;
}
