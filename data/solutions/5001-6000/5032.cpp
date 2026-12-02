void FMatrixCol(int a[50][50], int n, int m) {
    for (int col = 0; col < m; ++col) {
        int position = 0;
        for (int row = 1; row < n; ++row)
            if (a[row][col] < a[position][col]) position = row;
        int target = a[position][col] % 2 == 0 ? 0 : n - 1;
        int temp = a[position][col];
        a[position][col] = a[target][col];
        a[target][col] = temp;
    }
}
