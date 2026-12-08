#include <stdlib.h>

typedef struct treeNode {
    int data;
    struct treeNode *left;
    struct treeNode *right;
} TreeNode, *Tree;

/* Libera con free() tutti i nodi dell'albero binario generico puntato da 'pt',
   procedendo in post-order (prima i due sottoalberi, poi il nodo corrente),
   e imposta *pt a NULL al termine.
 *
 - Se pt == NULL oppure *pt == NULL, non fa nulla.
 - Ogni nodo allocato dell'albero deve essere liberato esattamente una volta.
 - Nessun memory leak né accesso a memoria già liberata (use-after-free).
 - Al ritorno della funzione, *pt deve valere NULL (nessun dangling pointer).
 - Complessità richiesta: O(n) in tempo nel caso peggiore.
 *
 - ESEMPI:
   (1) pt = NULL                                       ->  nessuna modifica (0 free)
   (2) *pt = NULL                                      ->  *pt resta NULL (0 free)
   (3) *pt = (10)                                      ->  libera 10; *pt diventa NULL (1 free)
   (4) *pt = (10) -> sx (5), dx (20)                   ->  libera 5, 20, 10; *pt diventa NULL (3 free)
   (5) *pt = (10) -> sx (5) -> dx (7)
                  -> dx (20) -> sx (15)                ->  libera 7, 5, 15, 20, 10; *pt diventa NULL (5 free)
 */
void treeFree(Tree *pt) {
    if(pt == NULL || *pt == NULL){
        return;
    }
    treeFree(&(*pt)->left);
    treeFree(&(*pt)->right);
    free(*pt);
    *pt = NULL;
}
