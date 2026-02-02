#include <iostream>
#include <unordered_set>
#include<string>
using namespace std;


int main()
{

	unordered_set<string>us({ "Yassen","Ryan" });
	string arr[] = { "OKA","ORTEGA","SHEHTA KAREKA" };
	us.insert({ "AHMED" ,"mo"});
	us.insert(arr, arr + 3);
	us.rehash(10);
	unordered_set<string>::hasher it;
	/*
	it = us.hash_function();
	cout << it("MM") << endl;
	*/
	for (auto t : us) {

		cout << t << " which is in the bucket : " << us.bucket(t) << endl;
	}

	//int c = us.bucket_count();

	//for (size_t i = 0; i < c; i++)
	//{
	//	cout << "Bucket num " << i << " Has " << us.bucket_size(i) << " Like: ";
	//	for (it = us.begin(i); it != us.end(i); it++) {
	//		cout << *it << " ";
	//	}
	//	cout << endl;

	//}
	//

	//cout << us.size() << endl;
	cout << us.bucket_count() << endl;
	//cout << us.max_load_factor() << endl;
	//cout << us.max_bucket_count() << endl;







}