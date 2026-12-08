void matrix_multiply(int *a, int *b, int *output, int i, int k, int j) {
    const int BLOCK_SIZE = 8; 
    
    
    for (int x = 0; x < i * j; x++) {
        output[x] = 0;
    }

    
    for (int ii = 0; ii < i; ii += BLOCK_SIZE) {
        for (int jj = 0; jj < j; jj += BLOCK_SIZE) {
            
            for (int kk = 0; kk < k; kk += BLOCK_SIZE) {
                
                int block_i = (ii + BLOCK_SIZE) > i ? (i - ii) : BLOCK_SIZE;
                int block_j = (jj + BLOCK_SIZE) > j ? (j - jj) : BLOCK_SIZE;
                int block_k = (kk + BLOCK_SIZE) > k ? (k - kk) : BLOCK_SIZE;
                
                
                for (int x = 0; x < block_i; x++) {
                    for (int z = 0; z < block_k; z++) {
                        
                        int a_val = a[(ii + x) * k + (kk + z)];
                        
                        
                        for (int y = 0; y < block_j; y++) {
                            output[(ii + x) * j + (jj + y)] += 
                                a_val * b[(kk + z) * j + (jj + y)];
                        }
                    }
                }
            }
        }
    }
}
