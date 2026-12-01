typedef struct listNode {
    int data;
    struct listNode *next;
} ListNode, *List;

/* Riorganizza in-place i nodi della lista '*head' rispetto al valore 'pivot':
   - Tutti i nodi con data < pivot devono trovarsi PRIMA dei nodi con data >= pivot.
   - Preserva l'ordine relativo originale in entrambe le partizioni.
   - 0 malloc, 0 free. */
void partitionList(List *head, int pivot) {
    if (head == NULL || *head == NULL) {
        return;
    }

    List* lessHead = NULL;
    List lessTail = &lessHead;

    List* geHead = NULL;
    List geTail = &geHead;

    List curr = *head;

    while (curr != NULL) {
        List nextNode = curr->next;
        curr->next = NULL;

        if (curr->data < pivot) {
            *lessTail = curr;
            lessTail = &((*lessTail)->next);
        } else {
            *geTail = curr;
            geTail = &((*geTail)->next);
        }

        curr = nextNode;
    }

    *lessTail = geHead;
    *head = lessHead;
}
