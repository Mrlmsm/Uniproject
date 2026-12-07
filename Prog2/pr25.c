/* Restituisce il numero di foglie presenti nell'albero binario 't'.
   Una foglia è un nodo senza figli (left == NULL e right == NULL).
   Se t == NULL, restituisce 0. */
int countLeaves(Tree t) {
    int count = 0;
    if(t == NULL ){
        return 0;
    }
    if(t->right == NULL && t->left == NULL){
        return 1;
    }
    return countLeaves(t->right) + countLeaves(t->left);
}
