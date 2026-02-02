#include <iostream>
#include <map>
#include<algorithm>
#include<vector>
#include<string>

using namespace std;


	int arr[100];
	int freq[100];

int main()
{

	/*map<string, float>gradebyname;
	gradebyname.insert({"Yassen",3.1});
	gradebyname.insert({"Yusuf",2.8});
	gradebyname.insert({"Ahmed",2.3});
	gradebyname.insert({"Mohamed",2.1});

	string n;
	cin >> n;
	int c=0;
	for (auto t = gradebyname.begin(); t != gradebyname.end(); t++) {
		if (t->first == n) {
			cout << "The grade is : " << t->second;
			c++;
			break;
		}
	}
	if (c == 0)
		cout << "Name not found" << endl;
	*/


	/*int arr[] = { 3,3,1,2,2,3,1,5 };
	int n = sizeof(arr) / sizeof(arr[0]);
	sort(arr, arr + n);
	int c = 1;
	for (size_t i = 0; i < n; i++)
	{
		if (arr[i] == arr[i + 1])
			c++;
		else {
			cout << arr[i] << " " << c << endl;
			c = 1;
		}
	}*/
	/*int n;
	cin >> n;

	for (size_t i = 0; i <= n; i++)
	{
		cin >> arr[i];

		freq[arr[i]]++;
	}
	sort(arr, arr + n);

	for (size_t i = 1; i <= n; i++)
	{
		if(arr[i]!=arr[i+1])
		cout << arr[i] << " " << freq[arr[i]] << endl;
	}*/



	map<int, int>m;

	int s;
	cin >> s;

	for (int i = 0; i <= s; i++) {
		int n;
		cin >> n;
		m[n]++;
	}

	for (auto t : m) {
		cout << t.first << " " << t.second << endl;
	}






















}