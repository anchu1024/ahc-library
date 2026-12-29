struct ZobristGrid {
    int H, W, K;
    vector<vector<vector<uint64_t>>> table;

    ZobristGrid(int h, int w, int k, XorShift& rng) : H(h), W(w), K(k) {
        table.assign(H, vector<vector<uint64_t>>(W, vector<uint64_t>(K)));
        for (int i = 0; i < H; i++) {
            for (int j = 0; j < W; j++) {
                for (int c = 0; c < K; c++) {
                    table[i][j][c] = rng.next();
                }
            }
        }
    }

    // マス (r, c) の状態が old_val から new_val に変わったときの差分更新
    inline uint64_t update(uint64_t current_hash, int r, int c, int old_val,
                           int new_val) const {
        return current_hash ^ table[r][c][old_val] ^ table[r][c][new_val];
    }
};
