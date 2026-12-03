typedef struct listNode {
    int data;
    struct listNode *next;
} ListNode, *List;

/* Rimuove e libera con free() TUTTI i nodi della lista '*head' il cui campo 'data'
   è uguale a 'target', restituendo il numero totale di nodi eliminati.
 *
 - Usa un doppio puntatore 'List *pp' (niente 'prev' e niente caso speciale per la testa).
 - Gestisci correttamente la memoria: ogni nodo rimosso va liberato con free(),
   senza memory leak e senza use-after-free.
 - Se 'head == NULL' oppure '*head == NULL', restituisce 0 senza modificare nulla.
 *
 - ESEMPI:
   (1) *head = [5, 2, 5, 5, 8], target = 5  ->  *head = [2, 8], return 3
   (2) *head = [7, 7, 7],       target = 7  ->  *head = NULL,   return 3
   (3) *head = [1, 2, 3],       target = 9  ->  *head = [1, 2, 3], return 0
   (4) *head = NULL,            target = 5  ->  *head = NULL,   return 0
 */
int removeAll(List *head, int target) {
    if(head == NULL || *head == NULL){
        return 0;
    }
    int count = 0;
    List *pp = head;
    while((*pp)!=NULL){
        if((*pp)->data == target){
            List tmp = (*pp);
            *pp = tmp->next;
            free(tmp);
            count++;
        }
        else{
        pp = &((*pp)->next);
        }
    }
    return count;
}






