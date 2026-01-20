///Functions syntax
/// returnType printHello(){
///cout<<"hello";
/// }
//#include<iostream>
//using namespace std;
//void printhello() {
//	cout<<"HELLO WORLD\n";
//}
//double sum(double a ,double b) {
//	double s=a+b;
//	return s;
//}
//int maxoftwo(int a,int b) {
//	if(a>b){
//	return a;
//	}
// else{ return b;
// }
//}
//int main()
//{
//    printhello();
//    cout<<sum(10.55,5.65)<<endl;
//    cout<<maxoftwo(67,44)<<endl;
//    return 0;
//}
//#include<iostream>
//using namespace std;
//	int sumN(int n) {
//		int sum=0;
//		for(int i=1;i<=n;i++) {
//			sum+=i;
//		}
//		return sum;
//	}
//	int main() {
//	cout<<sumN(5)<<endl;
//	return 0;
//}
//#include<iostream>
//using namespace std;
//int factorial(int n) {
//	int fac=1;
//	for(int i=1;i<=n;i++) {
//		fac*=i;
//	}
//	return fac;
//}
//int main() {
//	cout<<factorial(3)<<endl;
//	return 0;
//}
//#include<iostream>
//using namespace std;
//bool isvowel(char ch) {
//	if(ch=='a'||ch=='e'||ch=='o'||ch=='u') {
//		return true;
//	} else {
//		return false;
//	}
//}
//int main() {
//	char n;
//	cout<<"Enter a character for check vowel or not :";
//	cin>>n;
//	if (isvowel(n))
//	cout<< n <<" is a vowel."<<endl;
//	else 
//	cout<< n <<" is not a vowel."<<endl;
//	return 0;
//}
///pass by value
//#include<iostream>
//using namespace std;
//int sum(int a,int b) {
//	return a+b;
//}
//int main() {
//	int x=5,y=4;
//	cout<<"sum ="<<sum(x,y)<<endl;
//	return 0;
//}
//#include<iostream>
//using namespace std;
//int sumofdigits(int num) {
//	int digsum=0;
//	while(num>0) {
//		int lastdig=num % 10;
//		num /= 10;
//		digsum+=lastdig;
//	}
//	return digsum;
//	}
//	int main() {
//		int n;
//		cout<<"Enter a number  :";
//		cin>>n;
//		cout<<sumofdigits(n)<<endl;
//		return 0;
//}
//#include<iostream>
//using namespace std;
//int factorial(int n) {
//	int fact=1;
//	for(int i;i<=n;i++){
//	 fact+=i;
//}
//return fact;
//}
//int nCr(int n,int r) {
//	int fact_n=factorial(n);
//	int fact_r=factorial(r);
//	int fact_nmr=factorial(n-r);
//	return fact_n/(fact_r*fact_nmr);
//}
//int main() {
//	int n=8;
//	int r=2;
//	cout<<"Enter n or r for find nCr"<<endl;
//	cout<<"Enter n:";
//	cin>>n;
//	cout<<"Enter r:";
//	cin>>r;
//	cout<<nCr(n,r)<<endl;
//	return 0;
//}
//#include<iostream>
//using namespace std;
//bool isprime(int n){
//	if(n<=1){
//		return false;
//	}
//	for(int i=2;i<=n;i++) {
//		if(n%i==0) {
//			return false;
//		}
//		return true;
//	}
//}
//int main() {
//		int n;
//		cout<<"enter number for check prime or not :";
//		cin>>n;
//		if(isprime(n)){
//			cout<<"prime no"<<endl;
//		} else{
//			cout<<"not prime no"<<endl;
//		}
//			return 0;
//	}
//#include <iostream>
//using namespace std;
//
//bool isPrime(int num) {
//    if (num < 2) return false;
//    for (int i = 2; i*i <= num; ++i) {
//        if (num % i == 0)
//            return false;
//    }
//    return true;
//}
//
//int main() {
//    int n;
//    cout << "Enter a number n: ";
//    cin >> n;
//
//    cout << "Prime numbers from 2 to " << n << " are:\n";
//    for (int i = 2; i <= n; ++i) {
//        if (isPrime(i)) {
//            cout << i << " ";
//        }
//    }
//
//    return 0;
//}
