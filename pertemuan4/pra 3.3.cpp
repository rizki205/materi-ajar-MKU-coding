#include<iostream>
using namespace std;
int main()
{
	float number, sum=0;
	
	do {
		cout<<"masukan angka yang akan anda jalankan ";
		cin>>number;
		sum+=number;
	} while (number !=0);
	
	cout<<"total sum="<<sum;
	return 0;
}
