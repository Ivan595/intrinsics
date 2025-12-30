#include "sum_elements.h"

#include <iostream>
#include <immintrin.h>

int sum_elements(int len, const std::vector<float>& src, float& sum) {
    if (len == 0) {
        std::cout << "len = 0" << std::endl;
        return -1;
    }
    if (src.size() != len) {
        std::cout << "size differs from len" << std::endl;
        return -1;
    }
     
    __m128 reg = _mm_setzero_ps();
    for (int i = 0; i < len; i += 4) {
        reg = _mm_add_ps(reg, _mm_loadu_ps(&src.data()[i]));
    }
    
    reg = _mm_add_ps(_mm_add_ps(reg, _mm_shuffle_ps(reg, reg, _MM_SHUFFLE(0, 3, 2, 1))),
                     _mm_add_ps(_mm_shuffle_ps(reg, reg, _MM_SHUFFLE(1, 0, 3, 2)),
                                _mm_shuffle_ps(reg, reg, _MM_SHUFFLE(2, 1, 0, 3)))); //делаем чтобы в каждом элементе была сумма
    _mm_store_ss(&sum, reg); //берем первый элемент
    return 0;
}





