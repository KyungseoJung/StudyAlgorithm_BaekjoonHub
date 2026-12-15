#include <iostream>
#include <string>
#include <deque>

using namespace std;
int main()
{
	int N;
	cin >> N;

	// deque안에 저장하기
	
	deque <int> dq;
	for (int i = 1; i <= N; i++)
	{
		dq.push_back(i);
	}

	// 카드가 한 장 남을 때까지 반복하기
	int temp;
	while (dq.size() > 1)
	{
		// 맨 앞의 카드 출력하고 버리기
		cout << dq.front() << " ";
		dq.pop_front();

		// 그 다음, 제일 위에 있는 카드를 제일 아래에 있는 카드 밑으로 옮긴다
		temp = dq.front();
		dq.pop_front();
		dq.push_back(temp);
	}

	cout << dq[0];


	return 0;
}