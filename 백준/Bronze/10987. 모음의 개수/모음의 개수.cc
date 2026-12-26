#include <iostream>
#include <string>
#include <vector>

using namespace std;
int main()
{
	vector <char> vowels = { 'a', 'e', 'i', 'o', 'u' };

	string input;
	cin >> input;

	int count = 0;
	for (int i = 0; i < input.length(); i++)
	{
		for (int v = 0; v < vowels.size(); v++)
		{
			if (input[i] == vowels[v])
			{
				count++;
				break;
			}
		}
	}

	cout << count;
	return 0;
}