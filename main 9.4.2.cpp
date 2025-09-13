//This program reads from file and writes the output using structures.
//Programmer: Badtothebunny
#include <iostream>
#include <fstream>
#include <string>
using namespace std;
//First I am creating the struct variable. 	
struct customer
	{
		string name;
		int accnum;
		string address;
		int phone;
		float bal;	
	};
int main(int argc, char** argv) {
	int i=0,j=0;
	customer bank[1000];//Bank does not have more than 1000 customers.
	ifstream infile;
	ofstream outfile;
	infile.open("account.txt",ios::in);
	//Testing if file opens.
	if (!infile)
	{
		cout<<"Unable to open infile.";
		return 0;
	}
	//Reading data from file into the structure.
	while (infile.peek()!= EOF)
	{
		infile>>bank[i].name>>bank[i].accnum>>bank[i].address>>bank[i].phone>>bank[i].bal;
		i++;
	}
	//Printing out the data to the customer.
	for (j=0;j<i;j++)
	{
		bank[j].bal-=12.0;
		cout<<"Account number: "<<bank[j].accnum<<"\t Balance: "<<bank[j].bal<<endl;
	}
	return 0;
}

