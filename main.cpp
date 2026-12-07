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












