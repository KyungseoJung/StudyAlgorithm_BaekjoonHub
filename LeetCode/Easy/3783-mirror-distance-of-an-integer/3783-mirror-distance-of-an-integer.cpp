class Solution {
public:
    int mirrorDistance(int n) {
        int reverseN;
        string st = to_string(n);
        reverse(st.begin(), st.end());
        reverseN = (stoi)(st);

        int diff = n - reverseN;
        if(diff <0) // 음수라면 양수처리 해주기
        {
            diff *= -1;
        }

        return diff;
    }


};