typedef struct treeNode {
    int data;
    struct treeNode *left;
    struct treeNode *right;
} TreeNode, *Tree;

/* Restituisce l'altezza dell'albero binario 't', definita come il numero di ARCHI
   del cammino più lungo dalla radice fino a una foglia.
 *
 - Convenzione d'esame:
   * Albero vuoto (t == NULL)        -> altezza -1
   * Albero con un solo nodo (foglia) -> altezza  0
 - Non modificare l'albero.
 - Complessità richiesta: O(n) in tempo (ogni nodo visitato una sola volta).
 *
 - ESEMPI:
   (1) t = NULL                        ->  return -1
   (2) t = (10)                        ->  return  0
   (3) t = (10) con figlio sx (5)      ->  return  1
   (4) t = (10) -> sx (5) -> dx (7)
                -> dx (20)             ->  return  2
 */
int treeHeight(Tree t) {
    if(t == NULL){
        return -1;
    }
    int hLeft = treeHeight(t->left);
    int hRight = treeHeight(t->right);
    if (hLeft > hRight) {
        return 1 + hLeft;
    } else {
        return 1 + hRight;
    }
}
