#include <iostream>
#include <string>

using namespace std;

string changeNum(int num)	// 숫자 num을 입력 받아서 이진수로 만든 뒤 string으로 출력하기
{
	// 십진수 -> 이진수 계산 방법
	// 나눈 몫이 0이 될 때까지 계산하고, 나머지에 대해서 가장 마지막에 나온 것부터 읽으면 됨

	string st = "";

	int remain;
	while (num > 0)	// num이 0이었을 때까지 1번 나머지 저장하고, 그 이후는 break
	{
		remain = num % 2;
		num /= 2;
		st = to_string(remain) + st;

	}

	return st;
}

int main()
{

	int T;
	cin >> T;
	string s;
	string output;

	int num;
	int ele;
	for (int i = 0; i < T; i++)
	{
		cin >> num;
		s = changeNum(num);

		// 1의 자리 파악하기	
		// 최하위 비트의 위치가 0이라고 했으므로, 1101(2)이면 왼쪽이 아닌 오른쪽부터 0,1,2,3번째 자리인 것임
		output = "";
		ele = 0;
		for (int j = s.length()-1 ; j >=0; j--)
		{
			if (s[j] == '1')
			{
				output = output + to_string(ele) + " ";
			}
			ele++;
		}
		// 맨 끝 공백 제거하기
		output.erase(output.length() - 1, 1);	// 1개 문자 제거하기

		// 1의 자리 위치 출력하기
		cout << output << "\n";
	}

	return 0;
}