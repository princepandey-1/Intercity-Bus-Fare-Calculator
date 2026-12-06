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
