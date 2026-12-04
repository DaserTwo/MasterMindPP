#ifndef GEN_H
#define GEN_H

#include <stdint.h>
#include <stddef.h>

/*
 * gen_rand
 *  Wypełnia tablicę liczbami losowymi z przedziału od 0 do 9.
 * 
 * Parameters:
 *  - tab - tablica wyjściowa
 *  - size - rozmiar tablicy
 */
void gen_rand(uint8_t tab[], size_t size);

#endif //GEN_H
