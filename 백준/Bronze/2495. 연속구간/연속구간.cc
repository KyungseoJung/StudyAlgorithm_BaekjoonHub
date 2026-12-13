#include <iostream>
#include <string>

using namespace std;
int main()
{
	int num = 3;

	long long int number;
	for (int i = 0; i < num; i++)
	{
		cin >> number;

		// 연속된 수 카운팅
		int count = 1;
		int max = 0;
		string st = to_string(number);
		char prev = st[0];
		for (int j = 1; j < st.length(); j++)
		{
			if (st[j] == prev)
			{
				count++;
			}
			else
			{
				if (count > max)
				{
					max = count;
				}
				prev = st[j];
				count = 1;
			}

			// 마지막 경우도 확인
			if (j == st.length() - 1)
			{
				if (count > max)
				{
					max = count;
				}
			}
		}
		cout << max << "\n";
	}

	return 0;
}