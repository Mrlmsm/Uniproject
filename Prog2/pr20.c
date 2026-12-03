typedef struct listNode {
    int data;
    struct listNode *next;
} ListNode, *List;

/* Estrae e restituisce il nodo in posizione 'index' (0-based) dalla lista '*head',
   rimuovendolo dalla lista e impostando il suo campo 'next' a NULL.
- NON allocare né liberare memoria (0 malloc, 0 free).
- Se 'head == NULL', '*head == NULL', 'index < 0' oppure 'index' è fuori dai limiti
  della lista, restituisce NULL senza modificare '*head'.

   Esempi:
     *head = [10, 20, 30], index = 1  -->  *head = [10, 30],     restituisce [20]
     *head = [10, 20, 30], index = 0  -->  *head = [20, 30],     restituisce [10]
     *head = [10, 20, 30], index = 2  -->  *head = [10, 20],     restituisce [30]
     *head = [10, 20, 30], index = 5  -->  *head = [10, 20, 30], restituisce NULL
     *head = [10, 20, 30], index = -1 -->  *head = [10, 20, 30], restituisce NULL
*/
List extractAt(List *head, int index) {
    if(head == NULL || *head == NULL){
        return NULL;
    }
    List curr = *head;
    List prev = NULL;
    int count = 0;
    while(curr != NULL && count != index){
        prev = curr;
        curr = curr->next;
        count++;
    }
    if(curr == NULL){
        return NULL;
    }
    List tmp = curr;
    if(prev != NULL){
    prev->next = curr->next;
    }
    else{
        *head = curr->next;
    }
    tmp->next = NULL;
    return tmp;
}
