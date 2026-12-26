// 2851번 문제
#include <iostream>
#include <vector>

using namespace std;

int main()
{
	int N = 10;
	vector <int> nums;
	int ele;
	// 10개 수 입력
	for (int i = 0; i < N; i++)
	{
		cin >> ele;
		nums.push_back(ele);
	}


	int sum = 0;
	int prevSum;	// 이전 숫자까지의 합계와 비교하기
	int diff1, diff2;
	
	int answer;
	for (int i = 0; i < N; i++)
	{
		sum += nums[i];
		if (sum >= 100)
		{
			prevSum = sum - nums[i];
			// prevSum과 현재 sum을 비교해서 100과 더 가까운 값을 선택하기
			diff1 = 100 - prevSum;
			diff2 = sum - 100;
			if (diff1 > diff2)
			{
				answer = sum;
				break;
			}
			else if(diff1 < diff2)
			{
				answer = prevSum;
				break;
			}
			else if (diff1 == diff2)	// 만약 100과 가까운 정도가 유사하다면 더 큰 값을 선택하기
			{
				answer = sum;
				break;
			}
			
		}
	}
	cout << answer;
	return 0;
}