#include <stdlib.h>

typedef struct treeNode {
    int data;
    struct treeNode *left;
    struct treeNode *right;
} TreeNode, *Tree;

typedef struct listNode {
    int data;
    struct listNode *next;
} ListNode, *List;

/* EVENTUALI FUNZIONI AUSILIARIE */

/* Restituisce una nuova lista collegata contenente i valori 'data' di tutte
   le foglie dell'albero binario generico 't', in ordine da sinistra a destra.
 *
 - Una foglia è un nodo con t->left == NULL && t->right == NULL.
 - Se l'albero è vuoto (t == NULL), restituisce NULL.
 - Ogni nodo della lista va allocato dinamicamente con malloc(); l'albero 't'
   non deve essere modificato.
 - I nodi possono contenere qualsiasi intero 'int' (anche negativi o duplicati).
 - Per l'inserimento in coda usa un puntatore alla coda così da evitare
   scansioni ripetute della lista.
 - Complessità richiesta: O(n) in tempo nel caso peggiore.
 *
 - ESEMPI:
   (1) t = NULL                                          ->  NULL
   (2) t = (10)                                          ->  10 -> NULL
   (3) t = (10) -> sx (5), dx (20)                       ->  5 -> 20 -> NULL
   (4) t = (10) -> sx (5) -> sx (2), dx (7)
                -> dx (20) -> dx (3)                     ->  2 -> 7 -> 3 -> NULL
   (5) t = (0)  -> sx (-5) -> dx (-5)
                -> dx (4)  -> sx (4), dx (-1)            ->  -5 -> 4 -> -1 -> NULL
 */
List nuovonodo (int a){
    List new = malloc(sizeof(ListNode));
    new->data = a;
    new->next = NULL;
    return new;
}
static List *collectLeavesHelper(Tree t, List *tail) {
    /* 1. Caso base: se t == NULL non aggiungi nulla -> restituisci tail invariato */
    if(t == NULL){
        return tail;
    }
    /* 2. Se t è una foglia (left == NULL && right == NULL):
          - crea il nuovo nodo con t->data
          - aggancialo al gancio attuale (*tail = nuovo)
          - restituisci il nuovo gancio (&nuovo->next) */
    if(t->left == NULL && t->right == NULL){
        List nuovo = nuovonodo(t->data);
        *tail = nuovo;
        tail = &(*tail)->next;
        return tail;
    }
    /* 3. Altrimenti (nodo interno):
          - aggiorna tail chiamando collectLeavesHelper sul ramo sinistro
          - restituisci il risultato di collectLeavesHelper sul ramo destro passando il tail aggiornato */
    else{
        tail = collectLeavesHelper(t->left, tail);
        return collectLeavesHelper(t->right, tail);
    }
}

List collectLeaves(Tree t) {
    List head = NULL;
    collectLeavesHelper(t, &head);
    return head;
}
