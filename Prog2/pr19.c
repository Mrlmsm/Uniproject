typedef struct listNode {
    int data;
    struct listNode *next;
} ListNode, *List;

/* Cerca nella lista '*head' il PRIMO nodo con 'data == target',
   lo stacca dalla lista (lasciando gli altri nodi nel loro ordine originale)
   e lo restituisce con campo 'next' impostato a NULL.
- NON allocare né liberare memoria (0 malloc, 0 free).
- Se 'head == NULL', '*head == NULL', oppure 'target' non è presente,
  restituisce NULL senza modificare '*head'.
- Se ci sono più nodi uguali a 'target', estrae SOLO il primo.

   Esempi:
     *head = [4, 7, 2, 7], target = 7  -->  *head = [4, 2, 7], restituisce [7]
     *head = [4, 7, 2],    target = 4  -->  *head = [7, 2],    restituisce [4]
     *head = [4, 7, 2],    target = 2  -->  *head = [4, 7],    restituisce [2]
     *head = [4, 7, 2],    target = 9  -->  *head = [4, 7, 2], restituisce NULL
*/
List extractFirst(List *head, int target) {
    if(head == NULL || *head == NULL){
        return NULL;
    }
    List curr = *head;
    List prev = NULL;
    while(curr != NULL && curr->data != target){
        prev = curr;
        curr = curr->next;
    }
    if(curr == NULL){
        return NULL;
    }
    List tmp = curr;
    if(prev == NULL){
        *head = curr->next;
    }
    else{
        prev->next = curr->next;
    }
    tmp->next = NULL;
    return tmp;
}
