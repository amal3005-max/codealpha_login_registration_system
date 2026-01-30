#include<iostream>
#include<string>
#include<conio.h>
#include<fstream>
using namespace std;

void registerUser();
void loginUser();

int main()
{
	int choice;
	while(true)
	{
		cout<<"====================================\n"<<endl;
		cout<<"    LOGIN & REGISTRATION SYSTEM\n"<<endl;
		cout<<"====================================\n"<<endl;
		cout<<"1. Register "<<endl;
		cout<<"2. Login "<<endl;
		cout<<"3. Exit "<<endl;
		cout<<"\nEnter your choice (1-3): ";
		cin>>choice;
		switch (choice)
		{
			case 1:
				registerUser();
				cout<<"Press any key to Return to menu...\n"<<endl;
				getch();
				break;
			case 2:
				loginUser();
				cout<<"Press any key to Return to menu...\n"<<endl;
				getch();
				break;
			case 3:
				cout<<"Exiting....";
				exit(0);
				break;
			default:
				cout<<"Invalid choice input!"<<endl;
				cout<<"Press any key to Enter Again...\n"<<endl;
				getch();
				continue;
		}
	}
	
	return 0;
}

void registerUser()
{
	string username, password;
	cout<<"Enter username: ";
	cin>>username;
	cout<<"Enter password: ";
	cin>>password;
	
	if(username.length()<4||password.length()<4)
	{
    	cout<<"Username and password must be at least 4 characters."<<endl;
    	return;
	}
	ifstream infile("users.txt");
	if(!infile)
	{
    	cout<<"No users registered yet.\n";
    	return;
	}
	string u,p;
	while(infile>>u>>p)
	{
    	if(u==username)
    	{
        	cout<<"Username already exists!\n";
        	infile.close();
        	return;
    	}
	}
	infile.close();
	ofstream outfile("users.txt", ios::app);
	outfile<<username<<" "<<password<<endl;
	outfile.close();

	cout<<"Registration successful!"<<endl;
}
void loginUser()
{
	string username, password;
	cout<<"Enter username: ";
	cin>>username;
	cout<<"Enter password: ";
	cin>>password;
	ifstream file("users.txt");
	string u,p;
	bool found=false;

	while(file>>u>>p)
	{
    	if(u==username&&p==password)
    	{
        	found=true;
        	break;
    	}
	}	
	file.close();
	if(found)
	{
    	cout<<"Login successful!\n";
	}
	else
	{
	    cout<<"Invalid username or password!\n";
	}
}
