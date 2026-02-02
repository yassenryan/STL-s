#include <queue>
#include <iostream>
#include <algorithm>
#include <string>
#include <vector>
using namespace std;

struct com {

	bool operator()(int l, int r) {
		return (l >= 50) < (r >= 50);

	}
};



int main()
{

	priority_queue<int,vector<int>,com>pq;
	pq.push(50);
	pq.push(60);
	pq.push(70);
	pq.push(40);

	cout << endl;
	while (!pq.empty())
	{
		cout << pq.top() << " ";
		pq.pop();
	}
	cout << endl;
	while (pq.size() != 0)
	{
		cout << pq.top() << " ";
		pq.pop();
	}
	cout << endl;
	while (!pq.empty())
	{
		cout << pq.top() << " ";
		pq.pop();
	}


}
