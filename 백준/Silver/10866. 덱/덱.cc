#include <iostream>
#include <vector>

using namespace std;
int main()
{
	vector <int> v;

	int N;
	cin >> N;
	int X;

	string st;
	for (int i = 0; i < N; i++)
	{
		cin >> st;
		if (st == "push_front")
		{
			cin >> X;
			v.insert(v.begin(), X);
		}
		else if (st == "push_back")
		{
			cin >> X;
			v.push_back(X);
		}
		else if (st == "pop_front")
		{
			if (v.size() != 0)
			{
				cout << v[0] << "\n";
				v.erase(v.begin() + 0);
			}
			else
			{
				cout << -1 << "\n";
			}

		}
		else if (st == "pop_back")
		{
			if (v.size() != 0)
			{
				//cout << v[v.size() -1];
				cout << v.back() << "\n";

				v.erase(v.begin() + (v.size() - 1));
			}
			else
			{
				cout << -1 << "\n";
			}

		}
		else if (st == "size")
		{
			cout << v.size() << "\n";
		}
		else if (st == "empty")
		{
			if (v.size() == 0)
			{
				cout << 1 << "\n";
			}
			else
			{
				cout << 0 << "\n";
			}
		}
		else if (st == "front")
		{
			if (v.size() != 0)
			{
				cout << v[0] << "\n";
			}
			else
			{
				cout << -1 << "\n";
			}
		}
		else if (st == "back")
		{
			if (v.size() != 0)
			{
				cout << v.back() << "\n";
			}
			else
			{
				cout << -1 << "\n";
			}
		}
	}

	return 0;
}