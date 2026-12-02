void MakeList(nod *&head, int a[], int n) {
    head = nullptr;
    nod **loc = &head;
    for (int i = 0; i < n; ++i) {
        *loc = new nod{a[i], nullptr};
        loc = &((*loc)->urm);
    }
}
