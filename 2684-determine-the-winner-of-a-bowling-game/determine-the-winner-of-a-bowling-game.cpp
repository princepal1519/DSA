class Solution {
public:
    int isWinner(vector<int>& player1, vector<int>& player2) {
        int plyr1_score = 0;
        int plyr2_score = 0;
        int n = player1.size();
        for (int i = 0; i < n; i++) {
            if (i < 2) {
                if (i == 1 && player1[i - 1] == 10) {
                    plyr1_score += 2 * player1[i];
                } else {
                    plyr1_score += player1[i];
                }
                if (i == 1 && player2[i - 1] == 10) {
                    plyr2_score += 2 * player2[i];
                } else {
                    plyr2_score += player2[i];
                }
            }
            if (i >= 2) {
                if (player1[i - 1] == 10 || player1[i - 2] == 10) {
                    plyr1_score += 2 * player1[i];
                } else {
                    plyr1_score += player1[i];
                }
                if (player2[i - 1] == 10 || player2[i - 2] == 10) {
                    plyr2_score += 2 * player2[i];
                } else {
                    plyr2_score += player2[i];
                }
            }
        }
        if (plyr1_score > plyr2_score) {
            return 1;
        } else if (plyr2_score > plyr1_score) {
            return 2;
        }
        return 0;
    }
};