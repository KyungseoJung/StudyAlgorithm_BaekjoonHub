#include <iostream>
#include <string>

using namespace std;
int main()
{
	int N;
	cin >> N;
	string st1, st2;

	int len;	// 문장 길이
	int dist;	// 거리
	for (int i = 0; i < N; i++)
	{
		cin >> st1 >> st2;

		len = st1.length();
		cout << "Distances: ";
		for (int j = 0; j < len; j++)
		{
			dist = int(st2[j] - st1[j]);
			if (dist < 0)
			{
				dist += 26;
			}
			cout << dist << " ";
		}
		cout << "\n";

	}
}