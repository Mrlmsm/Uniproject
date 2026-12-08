#include <stdlib.h>

typedef struct treeNode {
    int data;
    struct treeNode *left;
    struct treeNode *right;
} TreeNode, *Tree;

/* EVENTUALI FUNZIONI AUSILIARIE (es. bstMin) */

/* Rimuove il nodo con valore 'val' dall'Albero Binario di Ricerca puntato
   da 'pt', mantenendo valida la proprietà BST e liberando la memoria con free().
 *
 - Se pt == NULL oppure *pt == NULL, non fa nulla.
 - Se 'val' non è presente nell'albero, non modifica nulla e non chiama free().
 - Se il nodo da rimuovere ha due figli, sostituisce il suo valore con il
   successore in-order (minimo del sottoalbero destro) e rimuove il duplicato
   dal sottoalbero destro.
 - Nessun memory leak né accesso a memoria già liberata.
 - Complessità richiesta: O(h) in tempo nel caso peggiore.
 *
 - ESEMPI:
   (1) *pt = NULL,                                val = 10  ->  *pt resta NULL
   (2) *pt = (10),                                val = 10  ->  *pt diventa NULL
   (3) *pt = (10) -> sx (5), dx (20),             val = 5   ->  (10) -> dx (20)
   (4) *pt = (10) -> sx (5) -> dx (7),            val = 5   ->  (10) -> sx (7)
   (5) *pt = (10) -> sx (5)
                  -> dx (20) -> sx (15), dx (30), val = 10  ->  (15) -> sx (5)
                                                                     -> dx (20) -> dx (30)
   (6) *pt = (10) -> sx (5), dx (20),             val = 99  ->  nessuna modifica
    */
static int bstMin(Tree t) {
    if(t->left == NULL){
        return t->data;
    }
    return bstMin(t->left);
    }
void bstRemove(Tree *pt, int val) {
    if(pt == NULL || (*pt) == NULL){
        return;
    }
    if((*pt)->data == val){
        if((*pt)->left == NULL){
            Tree tmp = *pt;
            *pt = tmp->right;
            free(tmp);
        }
        else if((*pt)->right == NULL){
            Tree tmp = *pt;
            *pt = tmp->left;
            free(tmp);
        }
        else{
            (*pt)->data = bstMin((*pt)->right);
            bstRemove((&(*pt)->right), (*pt)->data);
        }
    }
    else if((*pt)->data < val){
        bstRemove((&(*pt)->right), val);
    }
    else{
        bstRemove((&(*pt)->left), val);
    }
}

