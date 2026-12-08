#include <stdlib.h>

typedef struct treeNode {
    int data;
    struct treeNode *left;
    struct treeNode *right;
} TreeNode, *Tree;

/* EVENTUALI FUNZIONI AUSILIARIE (es. calcolo altezza, creazione nodo, helper) */

/* Trasforma l'albero binario generico puntato da 'pt' in un albero completo
   (pieno/perfetto) fino alla sua profondità massima, allocando con malloc()
   nuovi nodi con valore -1 in tutte le posizioni mancanti.
 *
 - Se pt == NULL oppure *pt == NULL, non fa nulla.
 - I nodi già presenti nell'albero non devono essere modificati né riallocati.
 - Al termine, tutte le foglie si trovano alla stessa profondità (quella
   massima dell'albero originale) e ogni nodo interno ha entrambi i figli.
 - Ogni nodo mancante ai livelli intermedi genera a sua volta figli con valore
   -1 fino a raggiungere la profondità massima.
 - Complessità richiesta: O(2^h) in tempo (proporzionale al numero di nodi
   dell'albero risultante, dove h è il numero di livelli).
 *
 - ESEMPI:
   (1) *pt = NULL                                ->  *pt resta NULL (0 nodi aggiunti)
   (2) *pt = (10)                                ->  (10)           (già pieno)
   (3) *pt = (10) -> sx (5)                      ->  (10) -> sx (5), dx (-1)
   (4) *pt = (10) -> sx (5) -> sx (2)            ->  (10) -> sx (5)  -> sx (2),  dx (-1)
                                                          -> dx (-1) -> sx (-1), dx (-1)
   (5) *pt = (10) -> sx (5) -> dx (7)
                  -> dx (20)                     ->  (10) -> sx (5)  -> sx (-1), dx (7)
                                                          -> dx (20) -> sx (-1), dx (-1)
 */
Tree nuovonodo(int a){
    Tree nuovo = malloc(sizeof(TreeNode));
    nuovo->data = a;
    nuovo->left = NULL;
    nuovo->right = NULL;
    return nuovo;
}
static int treeHeight (Tree t){
    if(t == NULL){
        return 0;
    }
    if(t->right == NULL && t->left == NULL){
        return 1;
    }
    int hr = treeHeight(t->right);
    int hl = treeHeight(t->left);
    if(hr > hl){
        return 1 + hr;
    }
    else{
        return 1 + hl;
    }
}
void makeCompleteHelper(Tree *pt, int h){
    if(h == 0){
        return;
    }
    if(*pt == NULL){
        *pt = nuovonodo(-1);
    }
    makeCompleteHelper(&(*pt)->left, h-1);
    makeCompleteHelper(&(*pt)->right, h-1);
}
void makeComplete(Tree *pt) {
    if(pt == NULL || *pt == NULL){
        return;
    }
    int h = treeHeight(*pt);
    makeCompleteHelper(pt, h);
}
