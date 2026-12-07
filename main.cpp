
#include<iostream>
#include<iomanip>
#include<cstring>
using namespace std;

class Passenger{
Protected:
char name[50];
int age;
double distance;

public:
Passenger(const char n[], int a, double d){
strcpy(name, n);
age = a;
distance = d;
}
double fare(double rate){
  return distance * rate;
}
virtual double fare(){
  return fare(5);
}
virtual const char* cetegory(){
  return "Passenger";
}
double getBaseFare(){
  return fare(5);
}
const char* getName(){
  return name;
}

int getAge(){
  return age;
}

double getDistance(){
  return distance;
}
virtual ~Passenger(){}
};
class Student : public Passenger{
public:
using Passenger::fare;

Student(const char n[], int a, double d):Passenger(n, a, d){}
double fare() override{
  return Passenger::fare()*0.80;
}
const char* category() override{
  return "Student";
}
};
class SeniorCitizen : public Passenger{
public:
using Passenger::fare;
SeniorCitizen(const char n[], int a, double d): Passenger(n, a, d){}
double fare() override{
  return Passenger::fare()*0.70;
}
const char* category() override{
  return "Senior Citizen";
}
};
class Divyang : public Passenger{
public:
using Passenger::fare;
Divyang(const char n[], int a, double d): Passenger(n, a, d){}
double fare() override{
  return Passenger::fare()*0.60;
}
const char* category() override{
  return "Divyang";
}
};
class PremiumSenior : public SeniorCitizen{
public:
using SeniorCitizen::fare;
PremiumSenior(const char n[], int a, double d) : SeniorCitizen(n, a, d){}
double fare() override{
  return Passenger::fare()*0.60;
}
const char* category() override{
  return "Premium Senior";
}
};
class Bus{
Pessenger* p[100];
int count;
public:
Bus(){
count = 0;
}
void addPassenger(Passenger* passenger){
  if(count<100)
    p[count++] = passenger;
}

void showTickets(){
  double revenue = 0, concession = 0;

cout<<"\n=============== BUS TICKET =============\n";
for(int i = 0; i< count; i++){
double base = p[i]->getBaseFare();
double finalFare = p[i]->fare();
double discount = base - finalFare;
cout<<fixed<<setprecision(2);
cout<<"\n Passenger: "<<p[i]->getName();
cout<<"\n Age: "<<p[i]->getAge();
cout<<"\n Distance: "<<p[i]->getDistance()<<"KM";
cout<<"\n Category: "<<p[i]->category();
cout<<"\n Base Fare: rs. "<<base;
cout<<"\n Concession: Rs."<<discount;
cout<<"\n Final Fare: Rs. "<<finalFare;

cout<<"-----------------------------------------------"\n;
revenue += finalFare;
concession += discount;
}

cout<<"\n =========== TRIP SUMMARY ================="\n;
cout<<"Total Passengers: "<<count<<endl;
cout<<"Total Revenue: Rs."<<revenue<<endl;
cout<<"Total Concession: Rs."<<concession<<endl;
}

~Bus(){
for(int i = 0; i<count; i++)
  deletep[i];
}
};

int main(){
  Bus bus;
int n, choice;
double distance;
char name[50];

cout<<"===============================================\n";
cout<<"       INTERCITY BUS FARE CALCULATION          \n";

cout<<"Enter number of passengers: ";
cin>>n;

if(n<1 || n>100){
  cout<<"Invalid passenger count";
return 0;
}

for(int i = 0; i<n; i++){
cout<<"\n Enter Passenger"<<i+1<<"Details\n";

cout<<"Name: ";
cin>>ws;
cin.getline(name, 50);

cout<<"Age:";
cin>>age;

cout<<"Distance(KM): ";
cin>>distance;

cout<<"\n1. Student";
cout<<"\n2. Senior Citizen";
cout<<"\n3. Divyang";
cout<<"\n4. Premium Senior";

cout<<"\n Enter Category: ";
cin>>choice;

Passenger* temp = nullptr;

switch(choice){
case 1:
temp = newStudent(name, age, distance);
break;

case 2:
temp = newSeniorCitizen(name, age, distance);
break;

case 3:
temp = newDivyang(name, age, distance);
break;

case 4:
temp = newPremiumSenior(name, age, distance);
break;

default:
cout<<"Invalid Category!\n";
i--;
continue;
}
bus.addPassenger(temp);
}
bus.showTickets();
return 0;
}
  
