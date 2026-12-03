typedef struct listNode {
    int data;
    struct listNode *next;
} ListNode, *List;

/* Estrae dalla lista '*head' TUTTI i nodi il cui campo 'data' è pari a 'target'
   e li restituisce in una nuova lista (mantenendo il loro ordine relativo originale).
   I nodi con data != target restano in '*head' nel loro ordine originale.
   - NON allocare né liberare memoria (0 malloc, 0 free).
   - Se 'head == NULL' o '*head == NULL', restituisce NULL.
   Esempio: *head = [5, 2, 5, 8, 5, 1], target = 5
            --> *head diventa [2, 8, 1],
                la funzione restituisce [5, 5, 5]. */
List extractTarget(List *head, int target) {
    if(head == NULL || *head == NULL){
        return NULL; 
    }
    List nhead = NULL;
    List ntail = NULL;
    List *curr = head;
    List tmp = NULL;
    while((*curr) != NULL) {
    if((*curr)->data == target){
        tmp = (*curr);
        (*curr) = (*curr)->next;
        tmp->next = NULL;
    if(nhead == NULL){
        nhead = tmp;
        ntail = tmp;
    }
    else{
        ntail->next = tmp;
        ntail = tmp;
    }
    }
    else{
    curr = &((*curr)->next);
    }
    }
    return nhead;
}
