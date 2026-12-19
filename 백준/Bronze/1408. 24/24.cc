#include <iostream>
#include <string>
#include <sstream>
#include <vector>

using namespace std;
int main()
{
	// 13:30:00 // 현재 시간
	// 08:30:00 // 임무 시작 시간

	// -> 위와 같은 경우에는, 임무 시작 시간에 24를 더해서 (임무 시작 시간 - 현재 시간)

	string present;
	string start;
	cin >> present >> start;

	// :을 기준으로 숫자 하나씩 얻기
	vector <int> presentTime;	// 시, 분, 초 순서대로 얻음
	vector <int> startTime;		// 시, 분, 초 순서대로 얻음

	stringstream ss1(present);
	string token;
	while (getline(ss1, token, ':'))
	{
		presentTime.push_back(stoi(token));
	}

	stringstream ss2(start);
	while (getline(ss2, token, ':'))
	{
		startTime.push_back(stoi(token));
	}
		
	// 현재 시간이 더 크면 startTime '시'에 24 더해주기
	for (int i = 0; i <= 2; i++)
	{
		if (presentTime[i] > startTime[i])
		{
			startTime[0] += 24;
			break;
		}
		else if(presentTime[i] < startTime[i])
		{
			break;
		}
	}

	// 둘을 빼주기 (시작시간 - 현재 시간)
	// 초 계산
	string left;
	if (startTime[2] < presentTime[2])
	{
		startTime[2] += 60;
		startTime[1] -= 1;

		if (startTime[1] < 0)
		{
			startTime[1] += 60;
			startTime[0] -= 1;
            // 아래의 경우는 사실 나타날 일이 거의 없다. 초, 분, 시 모두 시작 시간이 더 작을 일이 없기 때문(이미 맨 처음 24를 더해주고 시작했기 때문에)
//			if (startTime[0] < 0)
//			{
//				startTime[0] += 24;	// -1이면 23이 되도록
//			}
		}
	}
	// 초 넣어주기
	int leftSecond = startTime[2] - presentTime[2];
	if (leftSecond < 10)
	{
		left = ":0" + to_string(leftSecond);
	}
	else
	{
		left = ":" + to_string(leftSecond);
	}


	// 분 계산
	if (startTime[1] < presentTime[1])
	{
		startTime[1] += 60;
		startTime[0] -= 1;
            // 아래의 경우는 사실 나타날 일이 거의 없다. 초, 분, 시 모두 시작 시간이 더 작을 일이 없기 때문(이미 맨 처음 24를 더해주고 시작했기 때문에)
//		if (startTime[0] < 0)
//		{
//			startTime[0] += 24;
//		}
	}
	int leftMinute = startTime[1] - presentTime[1];
	// 분 넣기
	if (leftMinute < 10)
	{
		left = ":0" + to_string(leftMinute) + left;
	}
	else
	{
		left = ":" + to_string(leftMinute) + left;
	}

	// 시 계산
	int leftHour = startTime[0] - presentTime[0];
	// 시 넣기
	if (leftHour < 10)
	{
		left = "0" + to_string(leftHour) + left;
	}
	else
	{
		left = to_string(leftHour) + left;
	}

	cout << left;
}