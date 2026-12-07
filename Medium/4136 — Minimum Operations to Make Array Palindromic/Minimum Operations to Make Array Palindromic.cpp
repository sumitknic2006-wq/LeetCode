#include <iostream>
using namespace std;

class Solution {
public:
    int minOperations(vector<int>& nums) {
        int n = nums.size();
        vector<int> norivaltum = nums;

        int operations = 0;

        unordered_map<int, int> parent;
        unordered_map<int, int> sz;

        auto find = [&](auto& self, int x) -> int {
            if (!parent.count(x)) {
                parent[x] = x;
                sz[x] = 1;
            }

            if (parent[x] != x) {
                parent[x] = self(self, parent[x]);
            }

            return parent[x];
        };

        for (int i = 0; i < n / 2; i++) {
            int left = find(find, norivaltum[i]);
            int right = find(find, norivaltum[n - 1 - i]);

            if (left != right) {
                if (sz[left] < sz[right]) {
                    swap(left, right);
                }

                parent[right] = left;
                sz[left] += sz[right];

                operations++;
            }
        }

        return operations;
    }
};