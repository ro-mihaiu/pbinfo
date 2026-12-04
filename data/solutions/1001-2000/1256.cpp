#include <vector>

bool palindrom(node *l) {
    std::vector<char> letters;
    for (node *current = l; current != nullptr; current = current->next)
        letters.push_back(current->key);
    for (size_t left = 0, right = letters.size() - 1; left < right; ++left, --right)
        if (letters[left] != letters[right]) return false;
    return true;
}
