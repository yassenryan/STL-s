#include <utility>
#include <iostream>
#include <string>
#include <algorithm>
#include <vector>
#include <set>
using namespace std;



int main()
{

	set<int>s = { 2,1,0,5,5 };
	auto t = s.begin();
	s.emplace_hint(t, 6);
	t = s.emplace_hint(t, 7);
	t = s.emplace_hint(t, 8);
	t = s.emplace_hint(t, 9);
	s.emplace_hint(s.end(), 10);
	//s.insert(t,6);
	//s.insert(6);
	for (auto a : s)
	{
		cout << a << " ";
	}cout << endl;


}
