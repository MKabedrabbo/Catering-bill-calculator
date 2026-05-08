/*
	Name: M. Abedrabbo
	Date: 10/26/2022
	Class: CIS 160 M01 
	Project Name: Passiac County Catering & Convention Services
	Desciption: Program that reads the name, number of adults, number of children, number of desserts, 
				cost of adult meals, the room fee, and deposit paid then displays information. 

*/ 

#include <iostream>	
#include <string>
#include <iomanip>
#include <fstream>

using namespace std;

// function prototype
void input(string&,int&,int&,float&,int&,float&,float&); // prototype
void processing(float &,float&,string&,int&,int&,float&,float&,float &,float &,
				float &,float &,float &,float &,float& ,float& ,float&,int &,float&);
void fileoutput(string);
// constants
const float COST_DESSERT = 4.50, RATE = 0.075, gratuity = .15, CHILD_MEAL_COST = .60;
int main ()

{
	
// Declare Variables 
	string customername;
	int numadults, numchild, numdesserts;
	float childmealcost, adultmealcost, roomcost, deposit;
	float totaladultmealcost, totalchildmealcost, totaldessertcost;
	float totalfoodcost, taxes, tip, totalbill, balancedue, depositdue;
	
// input section
    input(customername,numadults,numchild,adultmealcost,numdesserts,roomcost,deposit);
// processing section
    processing(roomcost,deposit,customername,numchild,numadults,totaladultmealcost,childmealcost,totalchildmealcost,totaldessertcost,
	totalfoodcost,taxes,tip,totalbill,depositdue,balancedue,adultmealcost,numdesserts,totaladultmealcost);
// output section
    fileoutput(customername);

  		
}

// function definitions 
void input(string &cn,int &nm,int &nc,float &amc,int &nd,float &rc,float &depo)
{
	
	cout << "Customer Name? "; getline(cin,cn);
	cout << "How many adults will be served? ";           cin >> nm;
	cout << "How many children will be served? ";         cin >> nc;
	cout << "How much does the adult meal cost? "; 	   	  cin >> amc;
	cout << "How many pieces of dessert will you need? "; cin >> nd;
	cout << "What is the Room's cost? "; 				  cin >> rc;
	cout << "How much did you put down as a deposit? ";   cin >> depo;
}

void processing(float &roomcost,float&deposit,string&customername,int&numchild,int&numadults,float&totaladultcost,float&childmealcost,float &totalchildmealcost,float &totaldessertcost,
				float &totalfoodcost,float &taxes,float &tip,float &totalbill,float& depositdue,float& balancedue,float&adultmealcost,int &numdesserts,float&totaladultmealcost)
{
	totaladultcost = numadults * adultmealcost;
	childmealcost = CHILD_MEAL_COST * adultmealcost;
	totalchildmealcost = numchild * childmealcost;
	totaldessertcost = numdesserts * COST_DESSERT; 
	totalfoodcost = totaladultmealcost + totalchildmealcost + totaldessertcost;
	taxes = RATE * totalfoodcost;
	tip = gratuity * totalfoodcost;
	totalbill = totalfoodcost + taxes + tip + roomcost;
	depositdue = roomcost - deposit;
	balancedue = totalbill - deposit; 
	
}
void fileoutput(string cn,int nm,int nc,float amc,int nd,float rc, float depo,)
{
	ofstream fout("outfile.txt");
	fout << fixed << showpoint << setprecision(2);
	fout << "\n\t\tPassiac County Catering & Convention Services\t\tFinal Bill\n"; 
	fout << "\n\tCustomer \t\t" <<cn<< endl;
	
		cout << fixed << showpoint << setprecision(2);
	fout << "\tNumber of Adults:\t" <<numadults<< endl;
	fout << "\tNumber of Children:\t" <<numchild<< endl;
	fout << "\n\tCost of Meal Per Adult:\t\t$" <<adultmealcost<< endl;
	fout << "\tTotal Cost for Child Meals:\t$" <<childmealcost<<endl;
	fout << "\tTotal Cost for Desert:\t\t$" <<totaldessertcost<< endl;
	fout << "\tTotal Food Cost:\t\t$" <<totalfoodcost<< endl;
	fout << "\n\tPlus 7.25 % Tax:\t\t$" <<taxes<< endl;
	fout << "\tPlus 18.0 % Tips:\t\t$" <<tip<< endl;
	fout << "\tPlus Room Fee:\t\t\t$" <<roomcost<< endl;
	fout << "\n\tTotal Bill:\t\t\t$" <<totalbill<< endl;
	fout << "\tLess Deposit:\t\t\t$" <<depositdue<< endl;
	fout << "\n\tBalnce Due:\t\t\t$" <<balancedue<< endl;
	fout << "\n\t\tThank you for Using Passaic County Catering Services.";
	fout.close();
}

