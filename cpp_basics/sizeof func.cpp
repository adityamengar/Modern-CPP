#include<iostream>
using namespace std;
int main(){
    //sizeof() = determines the size of n bytes of a:
    //variable, data typpe, class, objects, etc.

    string name = "Bro";
    double gpa =2.5;
    char grade = 'P';
    bool student = true;
    char grades[]={'A','B','C','D','E'};
    cout<<sizeof(name)<<" bytes\n";
    cout<<sizeof(grade)<<" bytes\n";
    cout<<sizeof(student)<<" bytes\n";
    cout<<sizeof(grades)<<" bytes\n";



    return 0;
}