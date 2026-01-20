///Bitwise&(AND)
//#include<iostream>
//using namespace std;
//int main() {
//	int a=6,b=10;
//	cout<<(a&b)<<endl;
//	return 0;
//}
///Bitwise|(OR)
//#include<iostream>
//using namespace std;
//int main()
//{
//	int a=6,b=10;
//	cout<<(a|b)<<endl;
//	return 0;
//}
///Bitwise^(XOR)
//#include<iostream>
//using namespace std;
//int main()
//{
//	int a=4,b=8;
//	cout<<(a^b)<<endl;
//	return 0;
//}
///Bitwise<<(LEFTSHIFTOPERATOR)
///FORMULA a*2^b
//#include<iostream>
//using namespace std;
//int main()
//{
//	int n=10;
//	int i=2;
//	cout<<(n<<i)<<endl;
//	return 0;
//}
///Bitwise>>(RIGHTSHIFTOPERATOR)
///FORMULA a/2^b
//#include<iostream>
//using namespace std;
//int main()
//{
//	int n=10,i=1;
//	cout<<(n>>i)<<endl;
//	return 0;
//}
///Figure out to find if a number is power of 2 without any loop ?
///with loop
//#include<iostream>
//using namespace std;
//int ispowoftwo(int n) {
//	if(n<=0) {
//		return false;
//	}
//	while(n%2==0) {
//		n/=2;
//	}
//	return n==1;
//}
//int main()
//{
//	int n;
//	cout<<"Enter Number For check power of two:";
//	cin>>n;
//	cout<<ispowoftwo(n)<<endl;
//	return 0;
//}
///without loop
//#include<iostream>
//using namespace std;
//int ispowoftwo(int n) {
//	return n>0&&(n&(n-1))==0;
//}
//int main()
//{
//	int n;
//	cout<<"Enter Number For check power of two:";
//	cin>>n;
//	cout<<ispowoftwo(n)<<endl;
//	return 0;
//}
///WAF to reverse an integer n.
//#include <iostream>
//#include <limits.h> // for INT_MAX and INT_MIN
//using namespace std;
//
//int reverseInteger(int n) {
//    int reversed = 0;
//
//    while (n != 0) {
//        int digit = n % 10;
//        n /= 10;
//
//        // Check for overflow before actually updating reversed
//        if (reversed > INT_MAX / 10 || reversed < INT_MIN / 10) {
//            cout << "Overflow detected!" << endl;
//            return 0;
//        }
//
//        reversed = reversed * 10 + digit;
//    }
//
//    return reversed;
//}
//
//int main() {
//    int num;
//    cout << "Enter an integer: ";
//    cin >> num;
//
//    int reversed = reverseInteger(num);
//    cout << "Reversed: " << reversed << endl;
//
//    return 0;
//}