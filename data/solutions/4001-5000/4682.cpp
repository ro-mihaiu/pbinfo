void Erase(nod *&prim, nod *&ultim) {
    nod *p = prim;
    while (p != nullptr) {
        nod *next = p->urm;
        if (p->info % 2 == 0) {
            if (p->ant != nullptr) p->ant->urm = p->urm;
            else prim = p->urm;
            if (p->urm != nullptr) p->urm->ant = p->ant;
            else ultim = p->ant;
            delete p;
        }
        p = next;
    }
}
