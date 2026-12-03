class Solution {
public:
    int getWinner(vector<int>& arr, int k) {
        int current_winner = arr[0];
        int win_streak = 0;
        
        for (int i = 1; i < arr.size(); ++i) {
            if (arr[i] > current_winner) {
                current_winner = arr[i];
                win_streak = 1;
            } else {
                win_streak++;
            }
            
            if (win_streak == k) {
                return current_winner;
            }
        }
        
        return current_winner;
    }
};