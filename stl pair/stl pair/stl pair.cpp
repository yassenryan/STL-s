#include <utility>
#include <iostream>
#include <string>
#include <algorithm>
#include <vector>
using namespace std;

int main()
{

	/*pair<int, string>p = make_pair(18, "Yassen");
	cin>>p.first ;
	cin>> p.second ;

	cout << p.first << " " << p.second << endl;
*/

//pair<string, pair<int, double>>Nas;
//Nas.first = "Yassen";
//Nas.second.first = 18;
//Nas.second.second = 780;
//cout << Nas.first << " " << Nas.second.first << " " << Nas.second.second << endl;

	vector<pair<int, string>>v;
	v.push_back({18, "Yassen"});
	v.push_back({ 1, "Ya" });
	v.push_back({ 18, "ss" });
	v.push_back({ 8, "en" });

	for (size_t i = 0; i < v.size(); i++)
	{
		cout << v[i].first << " " << v[i].second << endl;
	}

}
