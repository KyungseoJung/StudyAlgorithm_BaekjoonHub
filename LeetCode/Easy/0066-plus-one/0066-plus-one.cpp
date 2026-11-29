class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        // long long int num = 0;
        // long long int ele = 1;
        // for(int i=digits.size()-1; i>=0; i--)
        // {
        //     num += digits[i] * ele;
        //     ele = ele * 10;
        // }

        // // 1 더해주기
        // num += 1;

        // // 벡터로 표현하기
        // vector <int> answer;
        // while(num >= 1)
        // {
        //     answer.push_back(num % 10);
        //     num = num / 10;

        // }

        // // 역순서로 넣었기 때문에, 반전시키기
        // reverse(answer.begin(), answer.end());

        // return answer;
        
        vector <int> answer;
        answer = digits;

        for(int i=answer.size()-1; i>=0; i--)
        {
            if(answer[i] + 1 == 10)
            {
                answer[i] = 0;
                // if(i > 0)    // 다음 for문에서 추가될 것임
                // {
                //     answer[i-1]
                // }
                if(i == 0)
                {
                    answer.insert(answer.begin(), 1);   // 앞에 1 추가하기
                }
            }
            else
            {
                answer[i] += 1;
                break;
            }
        }

        return answer;
    }
};