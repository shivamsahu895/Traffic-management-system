#include<iostream>
#include<windows.h>
using namespace std;
int main()
{
	HANDLE h= GetStdHandle(STD_OUTPUT_HANDLE);
	SetConsoleTextAttribute(h,3);  
	int n;
	cout<<"TRAFFIC MANAGEMENT SYSTEM"<<endl;
	cout<<endl;
	cout<<endl;

	cout<<"Enter the Time You Decide "<<endl;
	
	cin>>n;
	
    start:
	for(int i=n;i>=0; i--) 
	{
		system("cls");
		SetConsoleTextAttribute(h,12);    //red light
		
		cout<<"--------------"<<endl;
		cout<<"  |       | " <<endl;
		cout<<"  |  STOP | " <<endl;
		cout<<"  |       | " <<endl;
		
		cout<<"--------------"<<endl;
		cout<<"        "<<i;
		
		if(i==1)
		{
			system("cls");
			SetConsoleTextAttribute(h,14);  // yellow light
			cout<<"--------------"<<endl;
			cout<<" |           |" <<endl;
			cout<<" | GET READY |"<<endl;
			cout<<" |           |" <<endl;
			cout<<"--------------"<<endl;
			i--;
			
		}
		Sleep(1500);
	}
	for(int i=n; i>=0; i--)
	{
		system("cls");
		SetConsoleTextAttribute(h,10);  // green light
		cout<<"--------------"<<endl;
		cout<<" |      |   "<<endl;
		cout<<" | GO!  |   "<<endl;
		cout<<" |      |   "<<endl;
		cout<<"--------------"<<endl;
		cout<<"         "<<i;
		Sleep(1500);
	
	}
	goto start;
	
}
