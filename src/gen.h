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
 *   - size - rozmiar tablicy
 *   - state - ziarno generatora
 * Returns:
 *   -
 */
void gen_rand(uint8_t tab[], size_t size, uint32_t* state);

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
uint8_t gen_seed(void);

/*
 *  alg_1
 *  algorytm losujacy
 *
 *  Parameters:
 *    - wskaznik do wartosci ziarna
 *  Returns: 
 *    - wygenerowana liczba losowa
 */
uint8_t alg_1(uint32_t* seed);


#endif //GEN_H
