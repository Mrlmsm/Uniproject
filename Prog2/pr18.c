typedef struct listNode {
    int data;
    struct listNode *next;
} ListNode, *List;

/* Inserisce il nodo già allocato 'node' nella lista ordinata in senso
   crescente '*head', mantenendo l'ordinamento.
- NON allocare né liberare memoria (0 malloc, 0 free).
- Non assumere che 'node->next' sia già NULL in ingresso.
- Se 'head == NULL' o 'node == NULL', non fa nulla.
- Se '*head == NULL' (lista vuota), 'node' diventa l'unico elemento della lista.

   Esempi:
     *head = [2, 5, 8], node = [6]  -->  *head = [2, 5, 6, 8]
     *head = [2, 5, 8], node = [1]  -->  *head = [1, 2, 5, 8]
     *head = [2, 5, 8], node = [9]  -->  *head = [2, 5, 8, 9]
     *head = [],        node = [4]  -->  *head = [4]
*/
void insertSorted(List *head, List node) {
    if(head == NULL || node == NULL){
        return;
    }
    List curr = *head;
    List prev = NULL;
    while(curr != NULL && curr->data < node->data){
        prev = curr;
        curr = curr->next;
    }
    if(prev == NULL){
        node->next = curr;
        *head = node;
    }
    else{
        prev->next = node;
        prev->next->next = curr;
    }
}
