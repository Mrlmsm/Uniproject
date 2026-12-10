#include <stdlib.h>

typedef struct treeNode {
    int data;
    struct treeNode *left;
    struct treeNode *right;
} TreeNode, *Tree;

/* Rimuove e dealloca con free() tutti i nodi dell'albero binario generico
   puntato da 'pt' che si trovano a profondità strettamente maggiore di
   'maxDepth', dove la radice si trova a profondità 0.
 *
 - Se pt == NULL oppure *pt == NULL, non fa nulla e restituisce 0.
 - Se maxDepth < 0, libera l'intero albero, imposta *pt = NULL e restituisce
   il numero totale di nodi liberati.
 - Ogni puntatore che puntava a un nodo rimosso (incluso *pt se l'intera
   radice viene eliminata) deve essere impostato a NULL.
 - Restituisce il numero totale di nodi liberati con free().
 - Nessun memory leak, nessuno use-after-free, nessun dangling pointer.
 - Complessità richiesta: O(n) in tempo nel caso peggiore.
 *
 - ESEMPI:
   (1) pt == NULL o *pt == NULL, maxDepth = 2        ->  nessuna modifica, ritorna 0
   (2) *pt = (10), maxDepth = 0                      ->  (10), ritorna 0
   (3) *pt = (10) -> sx (5), dx (20), maxDepth = 0   ->  (10), ritorna 2
   (4) *pt = (10) -> sx (5) -> sx (2), dx (7)
                  -> dx (20) -> dx (3), maxDepth = 1 ->  (10) -> sx (5), dx (20), ritorna 3
   (5) *pt = (10) -> sx (5), dx (20), maxDepth = -1  ->  *pt = NULL, ritorna 3
   (6) *pt = (10) -> sx (5), maxDepth = 5            ->  (10) -> sx (5), ritorna 0
 */
static int treeFreeCount(Tree *pt) {
    /* Caso base: puntatore nullo o sottoalbero già vuoto -> 0 nodi liberati */
    if (pt == NULL || *pt == NULL) {
        return 0;
    }

    /* 1. Prima libero entrambi i sottoalberi (post-order: nessun use-after-free) */
    int sx = treeFreeCount(&(*pt)->left);
    int dx = treeFreeCount(&(*pt)->right);

    /* 2. Ora i figli non esistono più: libero il nodo corrente e azzero il gancio */
    free(*pt);
    *pt = NULL;

    /* 3. Conto il nodo appena liberato (1) più quelli liberati nei due rami */
    return 1 + sx + dx;
}

int trimBelowDepth(Tree *pt, int maxDepth) {
    /* Caso base: puntatore nullo o ramo vuoto -> niente da potare */
    if (pt == NULL || *pt == NULL) {
        return 0;
    }

    /* Se il budget è diventato negativo, questo nodo (e tutto ciò che sta sotto)
     * si trova oltre la profondità massima consentita: lo elimino in blocco.
     * Poiché 'pt' è l'indirizzo del puntatore del padre (o di 'root'),
     * treeFreeCount imposterà automaticamente quel collegamento a NULL. */
    if (maxDepth < 0) {
        return treeFreeCount(pt);
    }

    /* Altrimenti (maxDepth >= 0) il nodo corrente va CONSERVATO.
     * Scendo sui due figli scalando il budget di 1 e sommo i nodi eliminati. */
    int sx = trimBelowDepth(&(*pt)->left, maxDepth - 1);
    int dx = trimBelowDepth(&(*pt)->right, maxDepth - 1);

    return sx + dx;
}
