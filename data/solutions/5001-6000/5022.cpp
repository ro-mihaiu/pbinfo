void F_ADD(Nod *head, int x, int y) {
    head->leg = new Nod{x, head->leg};
    Nod *p = head->leg->leg;
    while (p->leg->leg != nullptr) p = p->leg;
    p->leg = new Nod{y, p->leg};
}
