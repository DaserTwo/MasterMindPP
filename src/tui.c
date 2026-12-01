#include <stdio.h>
#include "tui.h"
void tui_welcome_rules(void){
	printf("===================================================================\n");
	printf("	      WITAMY W GRZE MASTERMIND!            \n");
	printf("===================================================================\n");
	printf("	             ZASADY GRY:	           \n");
	printf("						   \n");
	printf("1. Komputer losuje kod\n			   \n");			
	printf("2. Podajesz kod ,który składa się z 4 cyfr\n	   \n");	
	printf("3. Musisz odgadnąć kod\n		   	   \n");	
	printf("4. Za każdym razem gdy sprawdzasz czy zgadłeś,otrzymujesz wskazówki\n");	
	printf("===================================================================\n");
}
void tui_ask(void){
	printf("Podaj swój kod:\n ");
}
void tui_answer(void){
	printf("Wynik próby:\n ");
}
void tui_finish(void){
	printf("Koniec gry!\n: ");
}
