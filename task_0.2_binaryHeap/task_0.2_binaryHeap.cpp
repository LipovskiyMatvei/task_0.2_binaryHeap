#include <iostream>
#include <vector>
#include <fstream>
using namespace std;

int main() {

	ifstream in("input.txt");
	ofstream out("output.txt");



	int n;
	in >> n;



	bool ind = true;


	vector<int> arr(n+1);



	for (size_t i = 1; i < n + 1; i++)
	{
		in >> arr[i];
	}

	


	for (size_t i = 1; i < n + 1; i++)
	{
		int left = 2 * i ;
		int right = 2 * i + 1;
		if (left <= n && arr[i] > arr[left]) {
			ind = false;
			break;


		}
		if (right <= n && arr[i] > arr[right]) {
			ind = false;
			break;


		}



	}


	out << (ind ? "Yes" : "No");



	in.close();
	out.close();




}