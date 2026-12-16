#include <iostream>

using namespace std;

int main()
{
	// 조약돌의 좌표는 필요 없이,
	// 가장 최소한의 둘레를 만들어주도록 조약돌이 위치한다고 보고 계산하면 된대

	// 정사각형에 가까울수록 둘레는 작아짐
		// 가로 길이: x, 세로 길이: y
		// ㄴ그 안의 격자: (x+1) * (y+1)개 >= n

	// 정사각형 위주로 일단 (격자 개수>=n)인 x와 y를 찾고
	// 그 이후, 가로 or 세로 길이를 하나씩 줄이기

	int n;
	cin >> n;
	
	int x, y;
	x = 1;

	while ((x + 1) * (x + 1) < n)	// 격자 개수 >=n인 정사각형을 찾으면 break;
	{
		x++;
	}

	//cout << "가장 작은 정사각형의 한 변: " << x << "\n";

	int ele = 1;
	while (true)
	{
		if (	(x - ele >= 1) && ((x + 1) * (x - ele + 1) >=n)	)
		{
			ele++;
			continue;
		}
		else // 너무 작아지면 거기서 멈추고 ele 되돌려놓기
		{
			ele -= 1;
			break;
		}
	}

	y = (x-ele);
	// 최종 길이: 가로는 x, 세로는 y
	// 둘레: 2*(x+y)

	cout << 2 * (x + y);

	return 0;
}