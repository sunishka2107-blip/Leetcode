class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int count = 0;
        for (int i = 0; i < n; i++) {
            if (hamsters[i] == 'H') {
                if (i - 1 >= 0 && hamsters[i - 1] == 'S') {
                    continue;
                } else if (i + 1 < n && hamsters[i + 1] == 'S') {
                    continue;
                } else if (i + 1 < n && hamsters[i + 1] == '.') {
                    hamsters[i + 1] = 'S';
                    count++;
                }

                else if (i - 1 >= 0 && hamsters[i - 1] == '.') {
                    hamsters[i - 1] = 'S';
                    count++;
                }

                else {
                    return -1;
                }
            }
        }
        return count;
    }
};