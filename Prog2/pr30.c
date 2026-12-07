#include <stdbool.h>

typedef struct treeNode {
    int data;
    struct treeNode *left;
    struct treeNode *right;
} TreeNode, *Tree;

/* EVENTUALI ALTRI #include O FUNZIONI AUSILIARIE */

/* Restituisce true se l'albero binario 't' rispetta la proprietà di
   Albero Binario di Ricerca (BST) con ordinamento stretto (senza duplicati),
   false altrimenti.
 *
 - Definizione: per ogni nodo 'u' dell'albero, tutti i valori nel suo
   sottoalbero sinistro devono essere strettamente minori di u->data,
   e tutti i valori nel suo sottoalbero destro devono essere strettamente
   maggiori di u->data.
 - L'albero vuoto (t == NULL) è un BST valido (return true).
 - I nodi possono contenere qualsiasi intero 'int' (anche negativi).
 - Non modificare l'albero.
 - Complessità richiesta: O(n) in tempo nel caso peggiore.
 *
 - ESEMPI:
   (1) t = NULL                                          ->  return true
   (2) t = (10)                                          ->  return true
   (3) t = (10) -> sx (5) -> sx (2), dx (7)
                -> dx (20)                               ->  return true
   (4) t = (10) -> sx (5) -> dx (12)
                -> dx (20)                               ->  return false
   (5) t = (10) -> sx (10)                               ->  return false
   (6) t = (10) -> sx (5), dx (8)                        ->  return false
 */
   
static bool isBSTHelper(Tree t, Tree minNode, Tree maxNode) {
    /* 1. Se t == NULL -> return true */
    if(t == NULL){
        return true;
    }
    /* 2. Controlla i paletti (solo se esistono, cioè != NULL):
          - se minNode != NULL e t->data <= minNode->data -> return false
          - se maxNode != NULL e t->data >= maxNode->data -> return false */
    if(minNode != NULL && t->data <= minNode->data){
        return false;
    }
    if(maxNode != NULL && t->data >= maxNode->data){
        return false;
    }
    /* 3. Scendi su entrambi i rami aggiornando un solo paletto alla volta:
          - a sinistra: (t->left,  minNode, t)
          - a destra:   (t->right, t,       maxNode) */
    return isBSTHelper(t->left, minNode, t) && isBSTHelper(t->right, t, maxNode);
}

bool isBST(Tree t) {
    return isBSTHelper(t, NULL, NULL);
}
