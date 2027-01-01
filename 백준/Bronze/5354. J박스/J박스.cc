#include <iostream>

using namespace std;
int main()
{
	int T;
	cin >> T;
	int size;

	for (int i = 0; i < T; i++)
	{
		cin >> size;
		if (size == 1)
		{
			cout << "#";
			cout << "\n\n";
		}
		else if (size > 1)
		{
			// size만하게 출력하기
			// 1) 첫째줄은 size만큼 # 채우기
			for (int j = 0; j < size; j++)
			{
				cout << "#";
			}
			cout << "\n";

			// 2) size-2개의 줄 출력하기
			for (int j = 0; j < size - 2; j++)
			{
				// 한 줄마다: 처음엔 # 출력
				cout << "#";
				// 한 줄마다: size-2개의 J 출력하기
				for (int k = 0; k < size - 2; k++)
				{
					cout << "J";
				}
				// 한 줄마다: 마지막에 # 출력
				cout << "#\n";
			}

			// 3) 가장 마지막 줄에 size만큼 # 채우기
			for (int j = 0; j < size; j++)
			{
				cout << "#";
			}
			cout << "\n\n";
		}

	}

	return 0;
}