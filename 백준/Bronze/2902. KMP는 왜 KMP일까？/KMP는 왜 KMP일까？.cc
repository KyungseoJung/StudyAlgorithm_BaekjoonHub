#include <iostream>
#include <sstream>
#include <string>
#include <vector>

using namespace std;
int main()
{
	string input;
	cin >> input;
	stringstream ss(input);
	string token;
	vector <string> names;
	
	while (getline(ss, token, '-'))
	{
		names.push_back(token);
	}

	string answer = "";
	for (int i = 0; i < names.size(); i++)
	{
		answer += names[i][0];
	}

	cout << answer;
	return 0;
}