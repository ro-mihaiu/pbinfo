int CautaKth(int a[], int n, int k) {
    int left = 0, right = n - 1;
    while (left <= right) {
        int middle = (left + right) / 2;
        int missing = a[middle] - middle - 1;
        if (missing >= k) right = middle - 1;
        else left = middle + 1;
    }
    return k + left;
}
