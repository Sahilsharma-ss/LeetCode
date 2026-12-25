class Solution {
public:
    struct cmp {
        bool operator()(const bitset<1000>& a, const bitset<1000>& b) const {
            for(int i = 999; i >= 0; i--) {
                if(a[i] != b[i])
                    return a[i] < b[i];
            }
            return false;
        }
    };

    int flipLights(int n, int presses) {

        bitset<1000> mask[4];

        for(int i = 0; i < n; i++) {
            mask[0][i] = 1;

            if((i + 1) % 2 == 0)
                mask[1][i] = 1;

            if((i + 1) % 2 == 1)
                mask[2][i] = 1;

            if(i % 3 == 0)
                mask[3][i] = 1;
        }

        set<bitset<1000>, cmp> curr, next;

        bitset<1000> initial;

        for(int i = 0; i < n; i++)
            initial[i] = 1;

        curr.insert(initial);

        for(int i = 0; i < presses; i++) {
            next.clear();

            for(auto state : curr) {
                for(int j = 0; j < 4; j++) {
                    next.insert(state ^ mask[j]);
                }
            }

            curr = next;
        }

        return curr.size();
    }
};