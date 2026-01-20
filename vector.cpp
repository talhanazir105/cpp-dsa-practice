#include<iostream>
#include<vector>
using namespace std;
int main()
{
//	vector<int>vec={1,2,3,4,5};
//	cout<<vec[1]<<endl;
//    vector<int>vec(5,0);
//    cout<<vec[0]<<endl;
//    cout<<vec[1]<<endl;
//    cout<<vec[2]<<endl;
//    cout<<vec[3]<<endl;
//    cout<<vec[4]<<endl;
//      vector<char>vec={'a','b','c','d','e'};
//      cout<<"size="<<vec.size()<<endl;
//      for(char val:vec) {
//      	cout<<val<<endl;
//	  }
          vector<int>vec;
      cout<<"size="<<vec.size()<<endl;
      vec.push_back(25);
      vec.push_back(35);
      vec.push_back(15);
       cout<<" after push back size="<<vec.size()<<endl;
       for(int val:vec) {
      	cout<<val<<endl;
	  }
       vec.pop_back();
       cout<<" after pop back size="<<vec.size()<<endl;
      for(int val:vec) {
      	cout<<val<<endl;
	  }
	  cout<<vec.front()<<endl;
	  cout<<vec.back()<<endl;
	  cout<<vec.at(1)<<endl;
	  cout<<vec.capacity()<<endl;
	return 0;
}