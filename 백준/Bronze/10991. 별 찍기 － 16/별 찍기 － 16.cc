#include <iostream>

using namespace std;
int main()
{
	int N;
	cin >> N;

	for (int i = 0; i < N; i++)	// 일단 N개의 행을 그려야 함
	{
		// 0번째 줄: 좌에는 N-1개의 공백	// i번째 줄: N-1-i개만큼 공백
		for (int j = 0; j < N - 1 -i; j++)
		{
			cout << " ";
		}
		// 0번째 줄: 중심엔 별 하나	// i번째 줄: i+1개만큼 별 (별 사이에는 공백 있어야 함)
		for (int j = 0; j < i + 1; j++)
		{
			if (j < i)
			{
				cout << "* ";
			}
			else if (j == i)
			{
				cout << "*";
			}
		}

		// 오른쪽 공백은 그냥 안 적어도 됨!!! 적으니까 오히려 "출력 형식이 잘못되었습니다"라는 에러 발생
		//// 0번째 줄: 우에는 N-1개의 공백	// i번째 줄: N-1-i개만큼 공백
		//for (int j = 0; j < N - 1-i; j++)
		//{
		//	cout << " ";
		//}
		cout << "\n";
	}

	return 0;
}