#include <stdio.h>
#include <stdint.h>
#include <stddef.h>
#include "tui.h"

void tui_welcome_rules(size_t sz){
	printf("===================================================================\n");
	printf("	      WITAMY W GRZE MASTERMIND!            \n");
	printf("===================================================================\n");
	printf("	             ZASADY GRY:	           \n");
	printf("						   \n");
	printf("1. Komputer losuje kod\n			   \n");			
	printf("2. Podajesz kod ,który składa się z %lu cyfr\n	   \n",sz);	
	printf("3. Musisz odgadnąć kod\n		   	   \n");	
	printf("4. Za każdym razem gdy sprawdzasz czy zgadłeś,otrzymujesz wskazówki\n");	
	printf("===================================================================\n");
}

void tui_ask(uint8_t code[], size_t sz) {
    size_t i = 0;
    int ch;

    printf("Podaj cyfry: ");

    while (i < sz) {
        ch = getchar();

        if (ch == ' ' || ch == '\t' || ch == '\n') {
            continue;
        }

        if (ch < '0' || ch > '9') {
            printf("Błąd! Wpisz tylko cyfry.\n");
            i = 0;
            continue;
        }

        code[i] = ch - '0';
        i++;
    }
}

void tui_answer(uint8_t code[], uint8_t result[], size_t sz){
	printf("===================================================================\n");
	printf("			WYNIK PRÓBY			           \n");
	printf("===================================================================\n");
	
	for(size_t i=0; i<sz;i++){
		
		printf("Cyfra %u: ",(unsigned)code[i]);
		
		if(result[i] == RESULT_APSENT){
			printf("Cyfry nie ma w kodzie\n");
		} else if(result[i] == RESULT_BAD_PLACE){
			printf("Cyfra znajduje się w kodzie , ale nie w tej pozycji\n");
		} else if(result[i] == RESULT_OK){
			printf("Trafiłeś! Cyfra znajduję się na tej pozycji\n");
		}
		
	}
	printf("===================================================================\n");

}

void tui_finish(e_winner winner){
	printf("===================================================================\n");
	printf("			KONIEC GRY				   \n");
	printf("===================================================================\n");
	
	if(winner == WINNER_USER){
		printf("GRATULACJE!! Wygrałeś :)\n");
	} else if(winner == WINNER_COMPUTER){
		printf("Niestety! Komputer wygrał :(\n");	
	}
	printf("===================================================================\n");
}
