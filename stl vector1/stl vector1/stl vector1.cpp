#include <iostream>
#include <vector>
using namespace std;


int main()
{
	/*vector <int>v = { 1,2,3,4 };
	vector<int>::const_iterator it;
	for (it = v.cbegin(); it < v.cend(); it++) {
		cout << *it << endl;
	}*/


	//vector <int>v = { 1,2,3,4 };
	//auto it = v.begin();
	//auto x = true;
	//cout << *it << endl;
	//for (; it < v.end(); it++)
	//	cout << *it << " ";

	vector <int>v = { 1,2,3,4 };
	v.emplace(v.begin()+2, 50);
	v.emplace(v.end()-3, 30);
	v.emplace_back(15);
	v.erase(v.begin(),v.end());
	for (auto it = v.begin(); it != v.end(); it++)
	{
		cout << *it << " ";
	}
	v.resize(2);
	v.shrink_to_fit();
}
