#ifndef CHECKER_H
#define CHECKER_H

#include <stdint.h>
#include <stddef.h>
#include <stdbool.h>

/*
 * checker_check
 *  Tests the user input.
 *
 * Parameters:
 *  - code - the generated code
 *  - user - the code given by user
 *  - res - the checker response (e_response)
 *  - sz - the code, user and res size
 *
 * Returns:
 *  Returns via res array. The return value is true if code maches user.
 */
bool checker_check(uint8_t code[], uint8_t user[], uint8_t res[], size_t sz);

#endif //CHECKER_H 
