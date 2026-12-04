#include "gen.h"
#include <stdlib.h>
#include <time.h>

void gen_rand(uint8_t tab[], uint8_t size){
	srand(time(NULL));
	
	for(int i = 0; i < size; i++){
		tab[i] = rand() % 10;
	}
}
