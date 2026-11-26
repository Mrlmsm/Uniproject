typedef struct listNode {
    int data;
    struct listNode *next;
} ListNode, *List;

/* Inverte in-place l'ordine dei nodi della lista '*head'.
- NON allocare né liberare memoria (0 malloc, 0 free).
- NON scambiare i campi 'data': modifica esclusivamente i puntatori 'next' e '*head'.
   Esempio: *head = [1, 2, 3, 4]  -->  *head diventa [4, 3, 2, 1]. */
void reverseList(List *head) {
    if(head==NULL || (*head) == NULL){
        return;
    }
    List curr = *head;
    List next = NULL;
    List prev = NULL;
    while(curr != NULL){
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    *head = prev;
}
