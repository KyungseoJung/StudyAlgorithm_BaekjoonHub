#include <iostream>

using namespace std;
int main()
{
	int N;
	cin >> N;

	// 일단 N줄 출력할 것
	string str;
	for (int i = 0; i < N; i++)
	{
		if (i % 2 == 0)
		{
			str = "";
		}
		else
		{
			str = " ";
		}
		// 각 행마다 N개의 별 출력할 것임
		for (int j = 0; j < N * 2; j++)
		{
			if (j % 2 == 0)
			{
				str = str + "*";
			}
			else
			{
				str = str + " ";
			}
		}
		cout << str;
		cout << "\n";	// 개행
	}
}