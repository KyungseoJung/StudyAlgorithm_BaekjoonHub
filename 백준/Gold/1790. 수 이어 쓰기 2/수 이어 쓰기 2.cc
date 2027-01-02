#include <iostream>
#include <vector>
#include <string>
#include <cmath>

using namespace std;
int main()
{
	// 한 자리 수: 1~9는 9개 숫자, 9개 자리수 => 1, 2, ... 9번째 자리에 위치함
	// 두 자리 수: 10~99는 90개 숫자, 90*2개 자리수=> 10&11, 12(10 + 2x)&13, ... 188(10+2*89)&189
	// 세 자리 수: 100~999는 900개 숫자, 900*3개 자리수 => 190&191&192, 193(190+3x), ... 2887(190 + 3*899)&2888,2889
	// 네 자리 수: 1000~9999는 9000개 숫자, 9000*4개 자리수 => 

	long long int N, k;
	cin >> N >> k;

	// 1) 각 i자리 숫자가 몇 번째 자리에서 시작하는지 저장하기
	vector <long long int> posNum = { 0 };	
	// 인덱스 1 = 한 자리 숫자가 몇 번째 자리에서 시작하는지 (1)
	// 인덱스 2 = 두 자리 숫자가 몇 번재 자리에서 시작하는지 (1 + 9*1)
	// 인덱스 3 = (1 + 9 + 90*2) = (190)

	int NLen = to_string(N).length();
	long long int startIndex = 1;
	long long int ele = 9;
	for (int i = 1; i <= (NLen+1); i++)	// 한 자리 수 더 크게 잡아놓고 저장하기. 그래야 나중에 (k >= posNum[i]로 찾을 때 kLen의 자리수까지 모두 찾을 수 있음)
	{
		posNum.push_back(startIndex);
		startIndex += (ele * i);
		ele *= 10;
	}

	// 2) k가 몇 자리 수인지부터 찾기
	int kLen = -1;
	for (int i = posNum.size()-1; i >= 1; i--)
	{
		if (k >= posNum[i])
		{
			kLen = i;
			break;
		}
	}

	// k가 몇 자리 수인지는 찾았는데..~ 만약 N까지의 수를 이어서 쓴 긴 숫자가 k보다 짧으면, -1을 출력해야 함
	// kLen 자리의 첫 수: pow(10, kLen-1)	// 그 숫자와 N의 차이
	long long int diff = N - pow(10, kLen - 1);
	// 긴 숫자가 몇 자리인지: posNum[kLen] + kLen * (diff+1 )-1
	// posNum[kLen] + kLen * diff는 그 숫자가 시작하는 위치이므로, 그 다음 숫자의 시작 위치에서 -1 하면 N까지의 길이가 나온다.

	if (posNum[kLen] + kLen * (diff + 1)-1 < k)	// 3-1) 만약 N까지 이어서 쓴 긴 숫자가 k보다 짧으면 -1 출력
	{
		cout << -1;
		return 0;
	}
	else // 3-2) 
	{
		// ** kLen 자리수라고 한다면, posNum[kLen] + kLen * x가 특정 숫자의 시작 위치
		// ** posNum[kLen] + kLen * x		<=	k	<	posNum[kLen] + kLen * x + kLen
		// 을 만족하는 x를 찾으면 됨
		long long int x = 0;
		while (true)
		{
			if ((posNum[kLen] + kLen * x <= k) && (k < posNum[kLen] + kLen * x + kLen))
			{
				break;
			}
			else
			{
				x++;
			}
		}

		 // 4) 그러면 시작 숫자는 10^(kLen-1) + x	// k번째 자리 숫자가 어떤 숫자 소속인지.
		// ex) 세 자리 숫자인데 x가 1이라면, 100 + 1 = 101
		long long int startNum = pow(10, kLen-1) + x;
		//cout << startNum;	// k번째 자리 숫자가 어떤 숫자 소속인지 찾았음.

		// 5) 이제는 startNum의 몇 번째 자리 숫자인지 찾으면 됨
		int diff = (k - (posNum[kLen] + kLen * x));

		// 6) 정답은 startNum의 diff번째 숫자
		char answer = to_string(startNum)[diff];
		cout << answer;
		return 0;
	}

}