#include <bits/stdc++.h>
using namespace std;

struct XorShift {
    uint64_t x = 88172645463325252ULL;

    // 64bit符号なし整数を返す
    inline uint64_t next() {
        x ^= x << 7;
        return x ^= x >> 9;
    }

    // [0, n) の整数を返す（偏りを抑えた高速版）
    inline uint32_t nextInt(uint32_t n) {
        return (uint32_t)(((uint64_t)(uint32_t)next() * n) >> 32);
    }

    // [0.0, 1.0) の浮動小数点数を返す（焼きなまし法の確率判定用）
    inline double nextDouble() { return (next() >> 11) * 0x1.0p-53; }
};
