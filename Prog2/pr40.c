#include <stdlib.h>

typedef struct treeNode {
    int data;
    struct treeNode *left;
    struct treeNode *right;
} TreeNode, *Tree;

/* Dato un BST valido con chiavi intere distinte (left < nodo < right) e due
   interi 'a' e 'b', restituisce il numero di nodi dell'albero il cui valore
   'data' soddisfa la condizione a <= data <= b.
 *
 - Se t == NULL oppure a > b, restituisce 0.
 - L'albero 't' non deve essere modificato.
 - I nodi possono contenere qualsiasi valore 'int' (negativi, 0, INT_MIN, INT_MAX).
 - Deve sfruttare la proprietà BST per non visitare sottoalberi che non possono
   contenere valori nell'intervallo [a, b].
 - Complessità richiesta: O(h + k) in tempo, dove h è l'altezza del BST e k è
   il numero di nodi appartenenti all'intervallo [a, b].
 *
 - ESEMPI (con T = (10) -> sx (5) -> sx (2), dx (7)
                        -> dx (20) -> sx (15), dx (30)):
   (1) t = NULL, a = 0,  b = 10   ->  0
   (2) t = T,    a = 15, b = 5    ->  0
   (3) t = T,    a = 5,  b = 20   ->  5   (nodi: 5, 7, 10, 15, 20)
   (4) t = T,    a = 7,  b = 7    ->  1   (nodo: 7)
   (5) t = T,    a = 11, b = 14   ->  0
   (6) t = (-10) -> sx (-20)
                 -> dx (0) -> sx (-5), dx (5),
       a = -15, b = 0             ->  3   (nodi: -10, -5, 0)
 */
int bstCountInRange(Tree t, int a, int b) {
    if(t == NULL || a > b){
        return 0;
    }
    if(t->data < a){
        return bstCountInRange(t->right, a, b);
    }
    else if(t->data > b){
        return bstCountInRange(t->left, a, b);
    }
    else{
        return 1 + bstCountInRange(t->left, a, b) + bstCountInRange(t->right, a, b);
    }
}
