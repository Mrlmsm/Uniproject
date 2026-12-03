typedef struct listNode {
    int data;
    struct listNode *next;
} ListNode, *List;

/* Restituisce il numero di nodi della lista 'head' il cui campo 'data'
   è strettamente maggiore di 'limit'.
 *
 - USA SOLO LA RICORSIONE (vietati cicli while, for o do-while).
 - Non modificare la lista.
 - Se 'head == NULL', restituisce 0.
 *
 - ESEMPI:
   (1) head = [10, 3, 25, 5, 12], limit = 10  ->  return 2  (25 e 12)
   (2) head = [1, 2, 3],          limit = 10  ->  return 0
   (3) head = NULL,               limit = 0   ->  return 0
 */
int countGreater(List head, int limit) {
    if(head == NULL){
        return 0;
    }
    if(head->data > limit){
        return 1 + countGreater(head->next, limit);
    }
    else{
        return 0 + countGreater(head->next, limit);
    }
    
}
