class Solution {
public:
    int digitFrequencyScore(int n) {
        
        // 0부터 9까지 몇 번 등장하는지 카운팅하기
        vector <int> counts(10, 0);    // 0부터 9까지 몇번 나오는지 카운팅

        int num = n;
        int ele;
        while(num >= 1)
        {
            ele = num % 10;
            counts[ele]++;
            num = num / 10;
        }

        // 점수 더하기
        int score = 0;
        for(int i=0; i<10; i++)
        {
            score += (i * counts[i]);
        }

        return score;
    }
};