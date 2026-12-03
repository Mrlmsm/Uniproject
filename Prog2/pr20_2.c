typedef struct listNode {
    int data;
    struct listNode *next;
} ListNode, *List;

/* Estrae e restituisce il nodo in posizione 'index' (0-based) dalla lista '*head',
   rimuovendolo dalla lista e impostando il suo campo 'next' a NULL.
- NON allocare né liberare memoria (0 malloc, 0 free).
- Usa un doppio puntatore 'List *pp' (niente 'prev' e niente caso speciale per la testa).
- Se 'head == NULL', '*head == NULL', 'index < 0' oppure 'index' è fuori dai limiti,
  restituisce NULL senza modificare '*head'.
*/
List extractAt(List *head, int index) {
    if(head == NULL || *head == NULL || index < 0){
        return NULL;
    }
    List *pp = head;
    int count = 0;
    while((*pp) != NULL && count != index){
        pp = &((*pp)->next);
        count++;
    }
    if((*pp) == NULL){
        return NULL;
    }
    List tmp = *pp;
    *pp= tmp->next;
    tmp->next = NULL;
    return tmp;
}
