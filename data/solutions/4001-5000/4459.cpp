void LsiAdd(Nod *&head, int val, int x, int y) {
    Nod *previous = nullptr, *current = head;
    while (current != nullptr && current->info != val) {
        previous = current;
        current = current->leg;
    }
    if (current == nullptr) return;
    Nod *before = new Nod{x, current};
    Nod *after = new Nod{y, current->leg};
    if (previous != nullptr) previous->leg = before;
    else head = before;
    current->leg = after;
}
