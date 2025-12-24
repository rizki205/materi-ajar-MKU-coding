#include<iostream>
using namespace std;
int main()
{
	int number, i=1, factorial=1;
	
	cout<<"masukan nilai integer:";
	cin>>number;
	
	while(i<= number){
		factorial *=i;
		i++;
	}
	
	cout<<"nilai faktorial dari "<<number<<"="<<factorial;
	return 0;
}
