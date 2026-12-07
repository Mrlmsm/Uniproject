#include <stddef.h>

typedef struct treeNode {
    int data;
    struct treeNode *left;
    struct treeNode *right;
} TreeNode, *Tree;

/* EVENTUALI FUNZIONI AUSILIARIE */

/* Restituisce la somma dei valori 'data' di tutti i nodi che si trovano
   a profondità pari nell'albero binario generico 't'.
 *
 - La radice si trova a profondità 0 (pari), i suoi figli a profondità 1
   (dispari), i suoi nipoti a profondità 2 (pari), e così via.
 - Se l'albero è vuoto (t == NULL), restituisce 0.
 - I nodi possono contenere qualsiasi intero 'int' (anche negativi).
 - Non modificare l'albero.
 - Complessità richiesta: O(n) in tempo nel caso peggiore.
 *
 - ESEMPI:
   (1) t = NULL                                          ->  return 0
   (2) t = (10)                                          ->  return 10
   (3) t = (10) -> sx (5), dx (20)                       ->  return 10
   (4) t = (10) -> sx (5) -> sx (2), dx (7)
                -> dx (20) -> dx (3)                     ->  return 22
   (5) t = (-4) -> sx (10) -> sx (-6)                    ->  return -10
 */
int sumEvenDepthHelper(Tree t, bool pari){
    if(t == NULL){
        return 0;
    }
    int somma = 0;
    if(pari){
        somma = t->data;
    }
    return somma + sumEvenDepthHelper(t->left, !pari) + sumEvenDepthHelper(t->right, !pari);
    }
int sumEvenDepth(Tree t) {
    return sumEvenDepthHelper(t, true);
}
