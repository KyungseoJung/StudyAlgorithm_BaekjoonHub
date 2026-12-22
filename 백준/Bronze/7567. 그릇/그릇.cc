#include <iostream>
#include <string>

using namespace std;
int main()
{
	string s;
	cin >> s;

	char prevChar = ' ';
	int height = 0;
	for (int i = 0; i < s.length(); i++)
	{
		if (s[i] == prevChar)
		{
			height += 5;
		}
		else
		{
			height += 10;
			prevChar = s[i];
		}
	}

	cout << height;

	return 0;
}