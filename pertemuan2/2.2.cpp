#include<iostream>
using namespace std;
int main()
{
	int a, b, c, d, e, f ;
	cout<<"masukan nilai A:";
	cin>>a;
	cout<<"masukan nilai B:";
	cin>>b;
	cout<<"masukan nilai C:";
	cin>>c;
	cout<<"masukan nilai D:";
	cin>>d;
	e=a+b*c/d-b;
	f=(a-b)*c/d*(a-b);
	cout<<"nilai dari e=a+b*c/d-b : "<<e<<endl;
	cout<<"nilai dari f=(a-b)*c/d : "<<f<<endl;
}
