class Solution {
public:
    vector<int> recoverOrder(vector<int>& order, vector<int>& friends) {
     
        vector <int> sequence;  // 먼저 들어온 friends 번호부터 넣기
        
        for(int i=0; i<order.size(); i++)
        {
            for(int j=0; j<friends.size(); j++)
            {
                if(order[i] == friends[j])
                {
                    sequence.push_back(friends[j]);
                    friends.erase(friends.begin() + j);
                    break;
                }        
            }

            if(friends.size() == 0)
            {
                break;
            }
        }

        return sequence;
    }
};