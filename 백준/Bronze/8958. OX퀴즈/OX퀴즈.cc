#include <iostream>

using namespace std;
int main()
{
	int presentScore;	// 이전문제가 맞았는지
	
	int N;
	cin >> N;
	string s;
	
	int allScore;
	for (int i = 0; i < N; i++)
	{
		cin >> s;
		presentScore = 1;

		allScore = 0;
		for (int j = 0; j < s.length(); j++)
		{
			if (s[j] == 'O')
			{
				allScore += presentScore;
				presentScore++;
			}
			else
			{
				presentScore = 1;
			}
		}

		cout << allScore << "\n";
	}

	return 0;
}