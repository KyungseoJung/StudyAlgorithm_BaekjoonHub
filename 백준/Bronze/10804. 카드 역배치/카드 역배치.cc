#include <iostream>
#include <vector>

using namespace std;
int main()
{
	// 카드 준비 ----------------------
	int N = 20;	// 카드는 1부터 20까지 총 20장
	vector <int> v;	// 인덱스 0은 0으로 채우고, 인덱스1부터 인덱스20까지 채우자
	v.push_back(0);
	for (int i = 1; i <= N; i++)
	{
		v.push_back(i);
	}

	// 카드 위치 바꾸기 ------------------------
	int num = 10;	// 총 10개의 줄에 입력

	int start, end;
	int count;
	int temp;
	for (int i = 0; i < num; i++)
	{
		cin >> start >> end;	// 시작지점과 끝지점 입력받기
		count = end - start + 1;	// 총 몇 개의 카드의 위치를 바꾸는지

		for (int j = 0; j < count / 2; j++)
		{
			temp = v[start + j];
			v[start + j] = v[end - j];
			v[end - j] = temp;
		}
		//else // 홀수개라면 (가운데 것은 어차피 안바꿔도 됨)
		//{

		//}
	}

	// 출력 -------------------
	for (int i = 1; i <= N; i++)
	{
		cout << v[i] << " ";
	}
	return 0;
}