void matrix_transpose(int n, int *dst, int *src) {
    const int BLOCK_SIZE = 8;
    for (int i = 0; i < n; i += BLOCK_SIZE) {
        for (int j = 0; j < n; j += BLOCK_SIZE) {
            
            for (int x = i; x < i + BLOCK_SIZE && x < n; x++) {
                for (int y = j; y < j + BLOCK_SIZE && y < n; y++) {
                    dst[y + x * n] = src[x + y * n];
                }
            }
        }
    }
}

