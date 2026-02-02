#include <iostream>
#include <list>
#include <algorithm>
using namespace std;

bool EvenNum(int i) {
	return i % 2;
}

int main()
{


	/*list<int>l = {1,2,3,4,5};
	l.remove(2);
	l.push_front(0);
	l.pop_back();
	for (auto it : l) {
		cout << it << " ";
	}
	cout << endl;*/
	/*list<int>::reverse_iterator t = l.rbegin();
	for (; t != l.rend(); t++) {
		cout << *t << " ";
	}cout << endl;
	cout << l.front() << endl;
	cout << l.back() << endl;*/



	//list<int>l1 = { 1,2,3 };
	//list<int>l2 = { 0,4,5 };
	//l1.splice(l1.begin(), l2);
	//for (auto it : l1) {
	//	cout << it << " ";
	//}
	//cout << endl;


	list<int>l1 = { 1,2,4,5,6,7,8,3 };
	//l1.unique();
	//l1.sort(greater<int>());
	//l1.remove_if(EvenNum);
	//l1.reverse();
	list<int>::iterator t = l1.begin();
	*t = 15;
	
	for (auto it : l1) {
			cout << it << " ";
	}

}