void StergeAB(nod *&prim, nod *&ultim, int A, int B) {
    nod *firstA = nullptr, *lastB = nullptr;
    for (nod *p = prim; p != nullptr; p = p->urm) {
        if (p->info == A && firstA == nullptr) firstA = p;
        if (p->info == B) lastB = p;
    }
    auto erase = [&](nod *p) {
        if (p == nullptr) return;
        if (p->ant != nullptr) p->ant->urm = p->urm;
        else prim = p->urm;
        if (p->urm != nullptr) p->urm->ant = p->ant;
        else ultim = p->ant;
        delete p;
    };
    erase(firstA);
    erase(lastB);
}
