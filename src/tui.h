#ifndef TUI_H
#define TUI_H
#include <stdint.h>
/*
 * tui_welcome_rules
 * 
 * Następująca funkcja wyświetla komunikat przywitania się z użytkownikiem oraz przedstawia mu
 * zasady gry
 */
void tui_welcome_rules(size_t sz);
/*
 * tui_ask
 *
 * Funkcja ma za zadanie zapytanie użytkownika o liczby
 *
 * Parameters:
 *  - code - parametr wyjsciowy z kodem pobranym od uzytkownika
 *  - sz - dlugosc oczekiwanego kodu
 *
 * Returns:
 * Zwraca przed code.
 *  Whatever
 */
void tui_ask(uint8_t code[], size_t sz);

/*
 * tui_answer
 *
 * DUMMY.
 */
void tui_answer(void);

/*
 * tui_finish
 *
 * DUMMY.
 */
void tui_finish(void);

#endif //TUI_H
