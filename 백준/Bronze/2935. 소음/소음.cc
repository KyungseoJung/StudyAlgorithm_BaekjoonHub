// 2935번: 소음
#include <iostream>
#include <string>

using namespace std;
int main()
{
	// 최대 100자리 숫자가 입력될 수 있으므로, long long int로 계산하는 것보다는 string으로 계산식 해결하기
	string st1, st2;
	char oper;
	cin >> st1 >> oper >> st2;

	int len1, len2;
	len1 = st1.length();
	len2 = st2.length();
	string answer = "";
	if (oper == '+')
	{
		if (len1 > len2)
		{
			answer = st1;	// 더 큰 숫자에 답을 맞추고
			answer[len1 - len2] = '1';	// 더 작은 숫자 위치의 0값을 1로 바꾸기
		}
		else if(len1 < len2)
		{
			answer = st2;
			answer[len2 - len1] = '1';
		}
		else if (len1 == len2)
		{
			answer = st1;
			answer[0] = '2';	// 같은 숫자를 2번 더했으니 맨 첫 자리만 1->2로 바꾸기
		}

	}
	else if(oper == '*')
	{
		answer = st1;
		for (int i = 0; i < (len2-1); i++)
		{
			answer += '0';
		}
	}

	cout << answer;
	return 0;
}