#include <iostream>
#include <immintrin.h>


typedef struct {
    __m256i vec;
} i64x4;

static inline i64x4 avx2_i64x4_add(i64x4 a, i64x4 b) {
    i64x4 result;
    result.vec = _mm256_add_epi64(a.vec, b.vec);
    return result;
}

int main(){
    i64x4 a = {1, 2, 3, 4};
    i64x4 b = {8, 7, 6, 5};
    i64x4 c = avx2_i64x4_add(a, b);
    
    for(int i = 0; i < 4; i++) {
        std::cout << c.vec[i] << " ";
    }
    return 0;
}


