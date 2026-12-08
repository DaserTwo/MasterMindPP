#ifndef GEN_H
#define GEN_H

#include <stdint.h>
#include <stddef.h>

/*
 * gen_rand
 *  Wypełnia tablicę liczbami losowymi z przedziału od 0 do 9.
 * 
 * Parameters:
 *   - tab - tablica wyjściowa
 *   - alg - rodzaj algotytmuliczacego
 *   1-xorshif
 *   2-Wichmann Hill
 *   - size - rozmiar tablicy
 *   - state - ziarno generatora
 * Returns:
 *   -
 */
void gen_rand(uint8_t tab[], uint8_t alg, size_t size, uint32_t* state);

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
uint8_t gen_wichman_hill(uint32_t* seed);

#endif //GEN_H
