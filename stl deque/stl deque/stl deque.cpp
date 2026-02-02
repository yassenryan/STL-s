#include <deque>
#include <iostream>
using namespace std;
#include <algorithm>

int main()
{

	//deque<char>d = { 'a','b', 'c', 'd', 'e' };
	//d.emplace_back('f');
	//d.emplace_front('z');
	//deque<char>::const_reverse_iterator it = d.crbegin();


	//for (; it != d.crend(); it++)
	//{
	//	cout << *it << " ";
	//}
	//cout << endl;
	//d.erase(d.begin()+1,d.end()-2);
	//d.insert(d.end(),3, 'f');
	//for (size_t i = 0; i < d.size(); i++)
	//{
	//	cout << d[i] << " ";
	//}
	//cout << endl;


	deque<int>d1 = {1,2,3,4,5 };
	deque<int>d2 = {10,19,0 };
	d1.swap(d2);
	sort(d1.begin(), d1.end());
	for (auto it : d1)
	{
		cout << it << " ";
	}

}
