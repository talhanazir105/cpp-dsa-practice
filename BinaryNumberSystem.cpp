//#include<iostream>
//using namespace std;
//int DecToBinary(int DecNum) {
//	int ans=0,pow=1;
//	while(DecNum>0) {
//		int rem=DecNum%2;
//		DecNum/=2;
//		ans+=(rem*pow);
//		pow*=10;
//	}
//	return ans;
//}
//int main() {
//	int n;
//	cout<<"Enter Number :";
//	cin>>n;
//	cout<<DecToBinary(n)<<endl;
//	return 0;
//}
//#include<iostream>
//using namespace std;
//int BinToDec(int binNum) {
//	int ans=0,pow=1;
//	while(binNum>0) {
//		int rem=binNum%10;
//		binNum/=10;
//		ans+=rem*pow;
//		pow*=2;
//	}
//	return ans;
//}
//int main() {
//	int n;
//	cout<<"Enter Binary Number:";
//	cin>>n;
//	cout<<BinToDec(n)<<endl;
//	return 0;
//}