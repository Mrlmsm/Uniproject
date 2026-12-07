#include <stdbool.h>

typedef struct treeNode {
    int data;
    struct treeNode *left;
    struct treeNode *right;
} TreeNode, *Tree;

/* Restituisce true se il valore 'target' è presente almeno una volta
   nell'albero binario generico 't', false altrimenti.
 *
 - L'albero NON è un BST (i valori non sono ordinati) e può essere vuoto (t == NULL).
 - Non modificare l'albero.
 - Complessità richiesta: O(n) in tempo nel caso peggiore.
 *
 - ESEMPI:
   (1) t = NULL,                              target = 5   ->  return false
   (2) t = (5),                               target = 5   ->  return true
   (3) t = (10) -> sx (4) -> dx (7), dx (20), target = 7   ->  return true
   (4) t = (10) -> sx (4) -> dx (7), dx (20), target = 99  ->  return false
 */
bool treeContains(Tree t, int target) {
    if(t == NULL){
        return false;
    }
    if(t->data == target){
        return true;
    }
    bool found = treeContains(t->right, target);
    found = found || treeContains(t->left, target);
    return found;
}
