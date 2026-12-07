typedef struct treeNode {
    int data;
    struct treeNode *left;
    struct treeNode *right;
} TreeNode, *Tree;

/* Restituisce il valore 'data' massimo presente nell'albero binario 't'.
 *
 - Precondizione: l'albero 't' NON è vuoto (t != NULL).
 - L'albero NON è un BST (il massimo può trovarsi ovunque) e può contenere
   anche numeri negativi.
 - Non modificare l'albero.
 - Complessità richiesta: O(n) in tempo (ogni nodo visitato una sola volta).
 *
 - ESEMPI:
   (1) t = (10)                                 ->  return 10
   (2) t = (10) -> sx (25), dx (7)              ->  return 25
   (3) t = (5)  -> sx (12) -> dx (30), dx (8)   ->  return 30
   (4) t = (-10) -> sx (-3), dx (-20)           ->  return -3
 */
int treeMax(Tree t) {
        int max = t->data;
        if(t->left != NULL){
            int maxL = treeMax(t->left);
            if(maxL > max){
                max = maxL;
            }
        }
        if(t->right != NULL){
            int maxR = treeMax(t->right);
            if(maxR > max){
                max = maxR;
            }
        }
        return max;
