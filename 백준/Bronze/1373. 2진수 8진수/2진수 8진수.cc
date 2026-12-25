#include <iostream>
#include <string>
#include <deque>

using namespace std;
int main()
{
	// 2진수 -> 8진수
	// 2진수 -> 10진수 -> 8진수: 로 하면 오버플로 발생함
	// 2진수 -> 8진수: 3자리씩 끊어서 계산하면 됨 (2^3 = 8이기 때문)
		// 11001100 -> 011 001 100 (맨 앞자리에 0 추가)
		// 10진수로 표현하면: 3 1 4

	//long long int num2;
	//cin >> num2;
	string st2;
	cin >> st2;
	
	int index;
	int num = 0;
	int ele = 1;	// 2^0값
	int count = 0;

	//string st8 = "";
	deque <int> d8;
	for(int i = st2.length() - 1; i>=0; i--)
	{
		index = (st2[i] - '0');	// char -> int로 변환
		num += (index * ele);

		ele = ele * 2;
		count++;
		
		if (count == 3)
		{
			//st8 = to_string(num) + st8;
			d8.push_front(num);

			num = 0;
			ele = 1;	// 2^0값
			count = 0;
		}
	}

	if ( (count > 0) && (count < 3))	// 만약 마지막에 빠져나올 때 count가 3이 되지 못해서 계산되지 못한 상태로 while이 끝났다면
	{
		//st8 = to_string(num) + st8;
		d8.push_front(num);
	}

	//cout << st8;
	// d8을 차례대로 string8로 변환해주기
	string s8 = "";
	for (int i = 0; i < d8.size(); i++)
	{
		//s8 += to_string(d8[i]);
		s8.push_back(char('0' + d8[i]));
	}

	cout << s8;
	
/*	long long int num8 = stoi(st8);
	cout << num8*/;
}