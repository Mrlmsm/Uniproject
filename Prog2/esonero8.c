#include <stdio.h>
#include <stdbool.h>
#include <ctype.h>
#include "list.h"

/* INSERIRE QUI EVENTUALI ALTRI #include <...> */
/* INSERT HERE MORE #include <...> IF NEEDED */

/* INSERIRE QUI EVENTUALI FUNZIONI AUSILIARIE */
/* INSERT HERE AUXILIARY FUNCTIONS IF NEEDED */

/**
 * Data una stringa s, restituisce una lista di caratteri che contiene tutti
 * e soli i caratteri alfabetici maiuscoli (A - Z) trasformati in minuscoli
 * (a - z) della stringa s nell'ordine in cui occorrono in s.
 *
 * Non considera l'eventualità che la malloc fallisca.
 * Se s == NULL, restituisce NULL.
 *
 * ESEMPI (rappresentando le liste senza separare i caratteri, per compattezza):
 * (1) data s == NULL  restituisce NULL
 * (2) data s == "" restituisce NULL
 * (3) data s == "A" restituisce [a]
 * (4) data s == "AZbCuu12R" restituisce [a,z,c,r]
 *
 * NOTA: questa funzione compare negli errori di compilazione come "student_stringToList"
 * NOTA: questa funzione viene testata indipendentemente dal vostro main
 * NOTA: viene controllato che questa funzione gestisca correttamente la memoria
 * IMPORTANTE: cercate sempre di far compilare il vostro codice per poter vedere il
 * risultato dei test, anche a costo di commentare parte del codice di questa funzione
 *
 * <ENGLISH VERSION>
 *
 * Given a string s, returns a list of characters containing all and only
 * the uppercase alphabetic characters (A - Z) from string s, converted to
 * lowercase (a - z), in the order in which they appear in s.
 *
 * It does not consider the possibility that malloc may fail.
 * If s == NULL, it returns NULL.
 *
 * EXAMPLES (representing lists without separating characters, for compactness):
 * (1) given s == NULL  returns NULL
 * (2) given s == "" returns NULL
 * (3) given s == "A" returns [a]
 * (4) given s == "AZbCuu12R" returns [a,z,c,r]
 *
 * NOTE: this function appears in compilation errors as "student_stringToList"
 * NOTE: this function is tested independently of your main
 * NOTE: this function also has to correctly handle memory allocation and freeing
 * IMPORTANT: always try to make your code compile so that you can see the test
 * results, even if that means commenting out part of the code of this function
 */
List creanodo(char a){
    List new = malloc(sizeof(ListNode));
    new->data = a;
    new->next = NULL;
    return new;
}

List stringToList(char *s) {
    if(s == NULL){
        return NULL;
    }
    List head = NULL;
    List *tail = &head;
    for(size_t i = 0; s[i] != '\0'; i++){
        if(s[i] >= 'A' && s[i] <= 'Z'){
            char a = tolower(s[i]);
            List nuovo = creanodo(a);
            *tail = nuovo;
            tail = &((*tail)->next);
        }
    }
    return head;
}

            

/**
 * Invoca la funzione "stringToList" su uno o più casi a scelta, controllando che
 * il suo effetto come risultato e argomenti rispetti la specifica corretta.
 * Può essere sufficiente anche un unico caso, se sufficientemente generale per
 * individuare quali programmi sono corretti e quali no.
 * Se la funzione è corretta, come ultima cosa deve stampare "TEST PASSED\n".
 * Se invece la funzione non risulta corretta, deve stampare "TEST FAILED\n".
 * NON STAMPARE ALTRO SU STANDARD OUTPUT.
 * Se avete necessità di fare stampe di debug, potete farle su standard error.
 *
 * NOTA: questa funzione compare negli errori di compilazione come "student_main"
 * NOTA: il main viene testato indipendentemente dalla vostra funzione "stringToList"
 * NOTA: viene controllato che questa funzione gestisca correttamente la memoria
 * IMPORTANTE: cercate sempre di far compilare il vostro codice per poter vedere il
 * risultato dei test, anche a costo di commentare parte del codice di questa funzione
 *
 * <ENGLISH VERSION>
 *
 * Invokes the "stringToList" function on one or more selected test cases, checking
 * that its effect as result and arguments respects the correct specification.
 * A single test case may be enough, if it sufficiently general to single out
 * which programs are correct and which are not.
 * If the function is correct, as the final step it must print "TEST PASSED\n".
 * If instead the function is not correct, it must print "TEST FAILED\n".
 * DO NOT PRINT ANYTHING ELSE ON STANDARD OUTPUT.
 * If you need to print debug information, use standard error.
 *
 * NOTE: this function appears in compilation errors as "student_main"
 * NOTE: the main is tested independently of your "stringToList" function
 * NOTE: this function also has to correctly handle memory allocation and freeing
 * IMPORTANT: always try to make your code compile so that you can see the test
 * results, even if that means commenting out part of the code of this function
 */
void libera(List head){
    List tmp = head;
    while(tmp != NULL){
        List canc = tmp;
        tmp = tmp->next;
        free(canc);
    }
}
bool controllo(List head, char *s){
    List curr = head;
    for(int i = 0; s[i] != '\0'; i++){
        if(curr == NULL || curr->data != s[i]){
            return false;
        }
        curr = curr->next;
    }
    return curr==NULL;
}
int main() {

    char a[] = "AZbCuu12R";
    char b[] = "";
    char c[] = "A";
    List a1 = stringToList(a);
    char ao[] = "azcr";
    List b1 = stringToList(b);
    char bo[] = "";
    List c1 = stringToList(c);
    char co[] = "a";
    bool giusto = controllo(a1, ao);
    giusto = giusto && controllo(b1, bo);
    giusto = giusto && controllo(c1, co);
    if(giusto){
        printf("TEST PASSED\n");
    }
    else{
        printf("TEST FAILED\n");
    }
    libera(a1);
    libera(b1);
    libera(c1);
    return 0;
}

