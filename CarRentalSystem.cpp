#include <iostream>
#include <stdlib.h>
#include <fstream>
#include <conio.h>
#include <unistd.h>
#include <dos.h>
#include <iomanip>
using namespace std;

class customer {
	private:
		public:
		string customername;
		string carmodel;
		string carnumber;
		char data;
};

class rent : public customer
{
	public:
	int days=0,rentalfee=0; // günü ve kiralama bedeli
	void data()
	{
		int login();
		login();
		cout<<"\tPlease Enter your name:"; //giris ekraninda müsteri ismi girilen kisim
		cin>>customername;
		cout<<endl;
		
		do
		{
			cout<<"\t===== Car Rental System ===== \n\n"<<endl;
			cout<<"\Please Select a Car"<<endl; // araba secim kismi
			cout<<"\tEnter 'A' for Togg 2023"<<endl;
			cout<<"\tEnter 'B' for Bugatti 2024"<<endl;
			cout<<"\tEnter 'C' for Volkswagen 2023"<<endl;
			cout<<"\tEnter 'D' for Porshe 2024"<<endl;
			cout<<"\tEnter 'E' for Lamborghini 2024"<<endl;
			cout<<"\tEnter 'F' for Ferrari 2024"<<endl;
			cout<<endl;
			
			
			cout<<"\tChoose a Car From the above options:"; //yukarida bulunan araçlardan birini listeden sec
			cin>>carmodel; //araç modelleri
			cout<<endl;
		cout<<"---------------------------------------------------"<<endl;
		
		if(carmodel=="A")
 {
 	system("CLS");

		cout<<"You have choosed Togg model 2023"<<endl;
		 ifstream inA("A.txt");
         char str[2500];
         while(inA) {
         inA.getline(str, 2500);
         if(inA) cout << str << endl;
}
sleep(2);
  }
  if(carmodel=="B")
 {
 	system("CLS");

		cout<<"You have choosed Bugatti model 2024"<<endl;
		 ifstream inB("B.txt");
         char str[4000];
         while(inB) {
         inB.getline(str, 4000);
         if(inB) cout << str << endl;
}
sleep(2);
  }
  if(carmodel=="C")
 {
 	system("CLS");

		cout<<"You have choosed Volkswagen model 2023"<<endl;
		 ifstream inC("C.txt");
         char str[1000];
         while(inC) {
         inC.getline(str, 1000);
         if(inC) cout << str << endl;
}
sleep(2);
  }
  if(carmodel=="D")
 {
 	system("CLS");

		cout<<"You have choosed Porshe model 2024"<<endl;
		 ifstream inD("D.txt");
         char str[1250];
         while(inD) {
         inD.getline(str, 1250);
         if(inD) cout << str << endl;
}
sleep(2);
  }
  if(carmodel=="E")
 {
 	system("CLS");

		cout<<"You have choosed Lamborghini model 2024"<<endl;
		 ifstream inE("E.txt");
         char str[1600];
         while(inE) {
         inE.getline(str, 1600);
         if(inE) cout << str << endl;
}
sleep(2);
  }
  if(carmodel=="F")
 {
 	system("CLS");

		cout<<"You have choosed Ferrari model 2024"<<endl;
		 ifstream inF("F.txt");
         char str[1800];
         while(inF) {
         inF.getline(str, 1800);
         if(inF) cout << str << endl;
}
sleep(2);
  }
  if(carmodel !="A" && carmodel !="B" &&  carmodel !="C" && carmodel !="D" && carmodel !="E" && carmodel !="F" )

      cout<<"Invaild Car Model. Please try again!"<<endl;
        }
while(carmodel !="A" && carmodel !="B" &&  carmodel !="C" && carmodel !="D" && carmodel !="E" && carmodel !="F");
    cout<<"--------------------------------------------------------------------------"<<endl;
    cout << "Please provide following information: "<<endl;

    cout<<"Please select a Car No. : ";
    cin >> carnumber;
    cout<<"Number of days you wish to rent the car : ";
    cin >> days;
    cout<<endl;
	}
		}


		
