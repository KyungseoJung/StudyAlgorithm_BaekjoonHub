#include <iostream>
#include <string>

using namespace std;
int main()
{
	int T;
	cin >> T;

	int num;
	string st;
	for (int i = 0; i < T; i++)
	{
		cin >> num;
		cin >> st;

		st.erase(num - 1, 1);	// (i-1)번째 자리부터 1개 문자 삭제하기

		cout << st << "\n";
	}
	return 0;
}