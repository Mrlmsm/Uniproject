#include <stddef.h>

typedef struct treeNode {
    int data;
    struct treeNode *left;
    struct treeNode *right;
} TreeNode, *Tree;

/* Restituisce il valore 'data' minimo presente nell'Albero Binario di Ricerca 't'.
 *
 - Precondizione: 't' è un BST valido (ordinamento stretto) e NON è vuoto (t != NULL).
 - I nodi possono contenere qualsiasi intero 'int' (anche negativi).
 - Non modificare l'albero.
 - Complessità richiesta: O(h) in tempo nel caso peggiore (dove h è l'altezza dell'albero).
 *
 - ESEMPI:
   (1) t = (10)                                            ->  return 10
   (2) t = (10) -> dx (20) -> dx (30)                      ->  return 10
   (3) t = (10) -> sx (5) -> sx (2), dx (7)
                -> dx (20)                                 ->  return 2
   (4) t = (10) -> sx (5) -> dx (8)                        ->  return 5
   (5) t = (0)  -> sx (-10) -> sx (-25) -> dx (-15)        ->  return -25
 */

int bstMin(Tree t) {
    if(t->left == NULL){
        return t->data;
    }
    return bstMin(t->left);
}
