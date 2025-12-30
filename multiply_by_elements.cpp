#include "multiply_by_elements.h"
#include <iostream>
#include <immintrin.h>

int multiply_by_elements(int len, const std::vector<float>& src1, const std::vector<float>& src2, std::vector<float>& dst) {
    if (len == 0) {
        std::cout << "len = 0" << std::endl;
        return -1;
    }
    if (src1.size() != len || src2.size() != len) {
        std::cout << "size differs from len" << std::endl;
        return -1;
    }

    for (int i = 0; i < len; i += 4) {
        _mm_storeu_ps(&dst.data()[i], _mm_mul_ps(_mm_loadu_ps(&src1.data()[i]), _mm_loadu_ps(&src2.data()[i])));
    }
    
    return 0;
}


