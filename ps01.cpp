#include <iostream>
using namespace std;
int main(){

    struct info{
        string name;
        int age;
        int s1;
        int s2;
        int s3;
    };

    info info1;
    cout << "Enter student name: ";
    cin >> info1.name ;
    cout << "Enter age: ";
    cin >> info1.age ;
    cout << "Enter marks for 3 subjects: ";
    cin >> info1.s1 >> info1.s2 >> info1.s3 ;

    cout << "Student: " << info1.name << ", Age: " << info1.age << endl;

    // int marks = 20, 30, 40
    int totalMarks = info1.s1 + info1.s2 + info1.s3;
    cout << "Total Marks: " << totalMarks << endl;

    int average = totalMarks/3;
    cout << "Average Marks: " << average << endl;

    if(info1.s1 >=35 && info1.s2 >=35 && info1.s3 >= 35){
        cout << "Status: Passed" << endl;
    }else{
        cout << "Status: Failed" << endl;
    };

    if(totalMarks < 150){
        cout << "Total after bonus: " << totalMarks+1 << endl;
    }

    return 0;
}