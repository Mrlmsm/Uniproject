typedef struct listNode {
    int data;
    struct listNode *next;
} ListNode, *List;

/* Inserisce il nodo isolato 'newNode' nella lista ordinata '*head'
   mantenendo l'ordine non decrescente.
   - 0 malloc, 0 free. */
void insertNodeSorted(List *head, List newNode) {
    if (head == NULL || newNode == NULL) {
        return;
    }

    List curr = head;

    while ((*curr) != NULL && (*curr)->data < newNode->data) {
        List* nextField = &((*curr)->next);
        curr = nextField;
    }

    List successor = *curr;
    newNode->next = successor;
    *curr = newNode;
}
