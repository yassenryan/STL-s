#include <iostream>
#include <unordered_map>
#include <string>
#include <map>
using namespace std;
int main()
{
	unordered_map<string, int>um({ {"KIA",2019}, {"BMW",2025},{"HONDA",2023} });
	map<string, int>m({ {"KIA",2019}, {"BMW",2025},{"HONDA",2023} });
	um["KIA"] = 2011;
	um["RANGE"] = 2009;
	um.insert_or_assign("RANGE", 2026);
	
	um.insert({ "MER", 2000 });
	cout << um["RANGE"] << endl;
	cout << um.at("MER") << endl;
	cout << um.begin()->first << endl;
	cout << um.begin()->second << endl;
	// error = cout << um.at("W") << endl;
	cout << m.begin()->first << endl;
	cout << m.begin()->second << endl;

	


}