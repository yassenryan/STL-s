#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
#include<iterator>
bool GTT(int i) {
	return i > 3;

}


int main()
{	
	int n = 0;
	/*for (size_t i = 0; i < v.size(); i++)
	{
		cin >> v[i];
		if (i == v.size() - 1) {
			cout << "If u wanna resize press the size u wanna ,else press-1" << endl;

			cin >> n;
			if (n == -1)
				break;
			else
				v.resize(n);
		}
	}

	for (size_t i = 0; i < v.size(); i++)
	{
		cout << v[i] << " ";
	}*/




	/*reverse(v.begin(), v.end());
	for (auto it : v)
	{
		cout << it << endl;
	}*/





	//vector<int>v = { 7,5,6,4,1,2,9,3,8 } ;
	/*
	auto pair = minmax_element(v.begin(), v.end());
	cout << *pair.first << endl;
	cout << *pair.second << endl;*//*
	sort(v.begin(), v.end());
	auto it = find_if(v.begin(), v.end(), GTT); */


	//int arr[] = { 10,20,30,40,50,60,70 };

	//vector<int>v(7);
	//copy(arr, arr + 7, v.begin());
	//for (auto it:v) {
	//	cout << it << endl;
	//}










	vector<int>v;
	copy(istream_iterator<int>(cin), istream_iterator<int>(),ostream_iterator<int>(cout,"\n input: "));
	









}
