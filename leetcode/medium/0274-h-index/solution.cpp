class Solution {
public:
    int hIndex(vector<int>& citations) {
        int max_h = 0;
        int h = 1;
        for (int i = 0; i < citations.size(); i++) {
            int cnt = 0;
            for (int j = 0; j < citations.size(); j++) {
                if (citations[j] >= h) {
                    cnt++;
                }
            }
            if (cnt >= h) {
                max_h = h;
                h++;
            }
        }
        return max_h;
    }
};