#include<iostream>
using namespace std;
int main()
{
	char nilai;
	cout<<"keterangan dari nilai anda? (A-D)"<<endl;
	cin>>nilai;
	
	switch(nilai)
	{
		case'A':
			cout<<"excellent!"<<endl;
			break;
		case'B':
		case'C':
			cout<<"good!"<<endl;
			break;
		case'D':
			cout<<"nice try again"<<endl;
			break;
		default:
			cout<<"hah?"<<endl;
	}
	
	cout<<"nilai yang anda raih "<<nilai<<endl;
	return 0;
}
