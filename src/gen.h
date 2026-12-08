#ifndef GEN_H
#define GEN_H

#include <stdint.h>
#include <stddef.h>

#include "enums.h"

typedef uint8_t(*gen_generator_t)(uint32_t* seed);

/*
 * gen_rand
 *  Wypełnia tablicę liczbami losowymi z przedziału od 0 do 9.
 * 
 * Parameters:
 *   - tab - tablica wyjściowa
 *   - alg - rodzaj generatora
 *   - size - rozmiar tablicy
 *   - state - ziarno generatora
 * Returns:
 *   -
 */
void gen_rand(uint8_t tab[], e_generator alg, size_t size, uint32_t* state);

/*
 * gen_seed
 *  Domyslny generator ziarna
 * 
 * Parameters:
 *   -
 * Returns:
 *   - seed - wartosc wygenerowanego ziarna
 *
 */
uint32_t gen_seed(void);

/*
 *  gen_xorshift
 *  algorytm losujacy xorshift
 *
 *  Parameters:
 *    - wskaznik do wartosci ziarna
 *  Returns: 
 *    - wygenerowana liczba losowa
 */
uint8_t gen_xorshift(uint32_t* seed);

/*
 *  genwichmann_hill
 *  algorytm losujacy Wichmann Hill
 *
 *  Parameters:
 *    - wskaznik do wartosci ziarna
 *  Returns: 
 *    - wygenerowana liczba losowa
 */
uint8_t gen_wichmann_hill(uint32_t* seed);

#endif //GEN_H
