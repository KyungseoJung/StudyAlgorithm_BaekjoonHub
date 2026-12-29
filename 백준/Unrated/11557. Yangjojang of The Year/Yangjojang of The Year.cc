#include <iostream>

using namespace std;
int main()
{
	int T, N;
	cin >> T >> N;
	string S;
	long long int L;
	string maxS;
	int maxL;

	for (int i = 0; i < T; i++)
	{
		maxL = 0;
		for (int j = 0; j < N; j++)
		{
			cin >> S >> L;
			if (L > maxL)
			{
				maxL = L;
				maxS = S;
			}
		}
		cout << maxS << "\n";
	}

	return 0;
}