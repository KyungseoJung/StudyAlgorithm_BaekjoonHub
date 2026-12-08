class Solution {
public:
    int scoreOfString(string s) {
        int score = 0;

        int diff;
        for(int i=0; i<s.length() -1; i++)
        {
            diff = int(s[i]) - int(s[i+1]);
            if(diff < 0 )
            {
                diff = -diff;
            }
            score += diff;
        }

        return score;
    }
};