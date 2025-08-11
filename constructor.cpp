#include<bits/stdc++.h>

using namespace std;

class Employee{
public:
    string Name;
    string Company;
    int Age;

    Employee(string Name,string Company,int Age){
        this->Name = Name;
        this->Company=Company;
        this->Age=Age;
    }
    void Introduce(){
        cout<<"Name: "<<Name<<endl;
        cout<<"Company: "<<Company<<endl;
        cout<<"Age: "<<Age<<endl;
    }
};
int main(){
    Employee emp1 = Employee("Somesh","XYZ1",20);
    // emp1.Name="Somesh";
    // emp1.Company="XYZ1";
    // emp1.Age=20;
    emp1.Introduce();

    Employee emp2 = Employee("John","XYZ2",25);
    // emp2.Name="John";
    // emp2.Company="XYZ2";
    // emp2.Age=25;
    emp2.Introduce();
    return 0;
}