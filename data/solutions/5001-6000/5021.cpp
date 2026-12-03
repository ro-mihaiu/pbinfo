int FLsiMid(Nod *head) {
    Nod *slow = head, *fast = head;
    while (fast->leg != nullptr) {
        slow = slow->leg;
        fast = fast->leg->leg;
    }
    return slow->info;
}
