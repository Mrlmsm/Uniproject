typedef struct listNode {
    int data;
    struct listNode *next;
} ListNode, *List;

/* Inverte in-place e RICORSIVAMENTE l'ordine dei nodi della lista '*head'.
   - NON allocare né liberare memoria (0 malloc, 0 free).
   - NON usare cicli (for, while, do-while).
   - NON scambiare i campi 'data'.
   Esempio: *head = [1, 2, 3, 4]  -->  *head diventa [4, 3, 2, 1]. */
// Funzione ausiliaria ricorsiva: lavora solo con puntatori singoli (List)
// e RESTITUISCE sempre la nuova testa della lista invertita.
static List reverseAux(List curr) {
    // 1. Caso base: se curr è NULL oppure curr->next è NULL, restituisci curr
    if (curr == NULL || curr->next == NULL) {
        return curr;
    }

    // 2. Passo ricorsivo: inverti il resto della lista (curr->next)
    //    e salva la nuova testa restituita in 'newHead'
    List newHead = reverseAux(curr->next);

    // 3. Al ritorno: fai puntare il next del nodo successivo (curr->next->next) a curr,
    //    e imposta curr->next a NULL
    curr->next->next = curr;
    curr->next = NULL;
    // 4. Restituisci newHead verso l'alto
    return newHead;
}

// Funzione wrapper chiamata dall'esterno
void reverseListRec(List *head) {
    if (head == NULL) {
        return;
    }
    *head = reverseAux(*head);
}
