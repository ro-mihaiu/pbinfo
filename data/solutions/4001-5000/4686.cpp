void Reord(nod *&head) {
    nod *negative = nullptr, *positive = nullptr, *positiveEnd = nullptr;
    while (head != nullptr) {
        nod *current = head;
        head = head->urm;
        if (current->info < 0) {
            current->urm = negative;
            negative = current;
        } else {
            current->urm = nullptr;
            if (positiveEnd != nullptr) positiveEnd->urm = current;
            else positive = current;
            positiveEnd = current;
        }
    }
    if (negative != nullptr) {
        head = negative;
        while (negative->urm != nullptr) negative = negative->urm;
        negative->urm = positive;
    } else {
        head = positive;
    }
}
