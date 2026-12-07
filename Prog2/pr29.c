#include <stdlib.h>

typedef struct treeNode {
    int data;
    struct treeNode *left;
    struct treeNode *right;
} TreeNode, *Tree;

/* Inserisce il valore 'val' nell'albero binario di ricerca puntato da 'pt',
   mantenendo valida la proprietà BST.
 *
 - Se pt == NULL, non fa nulla.
 - Se l'albero è vuoto (*pt == NULL), crea la nuova radice con valore 'val'.
 - Se 'val' è già presente nell'albero, NON inserisce duplicati e non alloca nulla.
 - Non considera il fallimento della malloc.
 - Complessità richiesta: O(h) in tempo (dove h è l'altezza dell'albero).
 *
 - ESEMPI:
   (1) *pt = NULL,               val = 10  ->  *pt diventa (10)
   (2) *pt = (10),               val = 5   ->  (10) -> sx (5)
   (3) *pt = (10) -> sx (5),     val = 7   ->  (10) -> sx (5) -> dx (7)
   (4) *pt = (10) -> sx (5),     val = 5   ->  nessuna modifica (già presente)
 */
void bstInsert(Tree *pt, int val) {
    if(pt == NULL){
        return;
    }
    if((*pt) == NULL){
        Tree node = malloc(sizeof(TreeNode));
        node->data = val;
        node->right = NULL;
        node->left = NULL;
        *pt = node;
        return;
    }
    if((*pt)->data == val){
        return;
    }
    if((*pt)->data < val){
        bstInsert((&(*pt)->right), val);
    }
    else{
        bstInsert((&(*pt)->left), val);
    }
}
