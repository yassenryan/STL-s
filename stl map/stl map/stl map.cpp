#include <iostream>
#include <map>
#include<algorithm>
#include<vector>
#include<string>

using namespace std;


int main()
{

	map<int, string>m{ {10,"Yassen"},{20,"Yas"},{30,"Sen"} };
	/*m[9] = "Ali";
	m.at(1) = "Adel";*/

	//map<int, string>::iterator t = m.begin();
	//cout << t->first << " " << t->second << endl;

	m.insert(pair<int, string>(40, "Yusuf"));
	m.insert(make_pair(50, "Ahmed"));
	m.insert({60, "zaid"});
	m.emplace(70, "Belal");
	map<int, string>m2;
	m2.insert(m.begin(), m.find(60));
	//m.erase(30);
	/*auto it = m.begin();
	it++;
	m.erase(it, m.find(40));
	*/
	

	for (auto t : m)
	{
		cout << t.first << " " << t.second << endl;
	}




}