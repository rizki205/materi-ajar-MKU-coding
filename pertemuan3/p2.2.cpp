#include<iostream>
using namespace std;
int main()
{
	int angka;
	cout<<"masukan nilai integer:";
	cin>>angka;
	
	if(angka>0)
	{
		cout<<"nilai integer positif:"<<angka<<endl;
	}else if(angka<0)
	{
		cout<<"nilai integer negatif:"<<angka<<endl;
	}
	else
	{
		cout<<"nilai ineteger 0"<<endl;
	}
	return 0;
	
}
