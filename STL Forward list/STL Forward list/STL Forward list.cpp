#include <forward_list>
#include <iostream>
#include <algorithm>
using namespace std;

int main()
{

	forward_list<int>f = { 1,2,3,4,5,6 };
	//f.emplace_after(f.before_begin(), 4);

	forward_list<int>f2 = { 100,200,300 };

	//auto a = next(f.begin(),2);
	//cout << *a << endl;
	forward_list<int>::iterator t = f.before_begin();
	//t = next(t, 3);
	//f.erase_after(t);
	//f.remove_if([](int i) {return i <= 2; });
	//f.splice_after(f.before_begin(), f2,f2.begin(),f2.end());
	f.resize(10, 2);
	for (int& x : f) {
		cout << x << " ";
	}










}
