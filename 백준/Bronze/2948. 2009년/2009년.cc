#include <iostream>
#include <vector>

using namespace std;
int main()
{
	// 입력 받기
	int D, M;
	cin >> D >> M;

	// 며칠 지난건지 날짜 확인
	vector <int> monthDays = { 0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
	// index 1번부터 1월달에 있는 days을 의미함
	int days = 0;
	for (int i = 1; i < M; i++)
	{
		days += monthDays[i];
	}
	days += (D - 1);

	// 지난 날짜에 따라 요일 확인하기
	string answer;
	int remainder = (days % 7);
	switch (remainder)
	{
	case 0 :
		answer = "Thursday";
		break;
	case 1 :
		answer = "Friday";
		break;
	case 2 :
		answer = "Saturday";
		break;
	case 3:
		answer = "Sunday";
		break;
	case 4:
		answer = "Monday";
		break;
	case 5 :
		answer = "Tuesday";
		break;
	case 6:
		answer = "Wednesday";
		break;
	}


	cout << answer;
	return 0;
}