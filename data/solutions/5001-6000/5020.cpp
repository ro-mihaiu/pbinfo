long long FLsiPoli(Nod *head, int val) {
    long long result = 0;
    for (Nod *node = head; node != nullptr; node = node->leg) {
        long long power = 1;
        for (int i = 0; i < node->expo; ++i) power *= val;
        result += node->coef * power;
    }
    return result;
}
