///SYNTAX
///int marks[5];
//#include<iostream>
//using namespace std;
//int main()
//{
//		int size=5;
//	int marks[size];
//	double price[]={98.99,105.67,38.00};//3
//    marks[0]=101;
//    cout<<marks[0]<<endl;
//    cout<<marks[1]<<endl;
//    cout<<marks[2]<<endl;
//    cout<<marks[3]<<endl;
//    cout<<marks[4]<<endl;
//////Find size of Array
//cout<<sizeof(marks)/sizeof(int)<<endl;
//loops : 0tosize-1
//      cout<<"Enter Marks of students:";
//      for(int i=0;i<size;i++) {
//      	cin>>marks[i];
//	  }
//      for(int i=0;i<size;i++) {
//      	cout<<marks[i]<<endl;
//	  }
//	return 0;
//}

//#include<iostream>
//#include<climits>  // Needed for INT_MAX and INT_MIN
//using namespace std;
//
//int main()
//{
//	int size = 6;
//	int nums[size];
//	int smallest = INT_MAX;
//	int largest = INT_MIN;
//	int smallestIndex = -1, largestIndex = -1;
//
//	cout << "Enter six numbers to check smallest & largest number:" << endl;
//	for(int i = 0; i < size; i++) {
//		cin >> nums[i];
//
//		if (nums[i] < smallest) {
//			smallest = nums[i];
//			smallestIndex = i;
//		}
//		if (nums[i] > largest) {
//			largest = nums[i];
//			largestIndex = i;
//		}
//	} 
//
//	cout << "Smallest: " << smallest << " at Index: " << smallestIndex << endl;
//	cout << "Largest: " << largest << " at Index: " << largestIndex << endl;
//
//	return 0;
//}