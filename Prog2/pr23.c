typedef struct listNode {
    int data;
    struct listNode *next;
} ListNode, *List;

/* Rimuove e libera con free() SOLO la prima occorrenza di 'target' nella lista '*head'.
   Restituisce true se ha trovato ed eliminato il nodo, false altrimenti.
 *
 - USA SOLO LA RICORSIONE (vietati cicli while, for o do-while).
 - Usa direttamente il doppio puntatore 'List *head'.
 - Se 'head == NULL' oppure '*head == NULL', restituisce false.
 - Libera il nodo rimosso con free() senza use-after-free.
 *
 - ESEMPI:
   (1) *head = [10, 20, 30, 20], target = 20  ->  *head = [10, 30, 20], return true
   (2) *head = [10, 20, 30],     target = 10  ->  *head = [20, 30],     return true
   (3) *head = [10, 20, 30],     target = 99  ->  *head = [10, 20, 30], return false
   (4) *head = NULL,             target = 10  ->  *head = NULL,         return false
 */
bool removeFirst(List *head, int target) {
        if(head == NULL || *head == NULL){
            return false;
        }
        if((*head)->data == target){
            List tmp = *head;
            *head = tmp->next;
            free(tmp);
            return true;
        }
        else{
            return removeFirst(&((*head)->next), target); 
        }
}
