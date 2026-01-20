////Subarray=n*(n+1)/2
////calculate subarray
//#include<iostream>
//using namespace std;
//int main()
//{
//	int n=5;
//	int arr[n]={1,2,3,4,5};
//	for(int st=0;st<n;st++){
//		for(int end=st;end<n;end++){
//			for(int i=st;i<=end;i++){
//				cout<<arr[i];
//			}
//			cout<<" ";
//		}
//		cout<<endl; 
//	}
//	return 0;
//}
////Maximum Subarray Sum
////Brute force approch
//#include<iostream>
//using namespace std;
//int main()
//{
//	int n=7;
//	int arr[n]={3,-4,5,4,-1,7,-8};
//	int maxsum=INT_MIN;
//	for(int st=0;st<n;st++){
//		int cs=0;
//		for(int end=st;end<n;end++){
//			cs+=arr[end];
//			maxsum=max(cs,maxsum);
//		}
//		cout<<"max subarray sum = "<<maxsum<<endl; 
//	}
//	return 0;
//}
////Kadane's Algorithum
//#include<iostream>
//using namespace std;
//int main()
//{
//	int n=7;
//	int arr[n]={3,-4,5,4,-1,7,-8};
//	int maxsum=INT_MIN;
//	for(int st=0;st<n;st++){
//		int cs=0;
//		for(int end=st;end<n;end++){
//			cs+=arr[end];
//			maxsum=max(cs,maxsum);
//			if(cs<0){
//				cs=0;
//			}
//		}
//		cout<<"max subarray sum = "<<maxsum<<endl; 
//	}
//	return 0;
//}