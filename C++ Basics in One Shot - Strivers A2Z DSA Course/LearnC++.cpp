#include<bits/stdc++.h>
// #include<iostream>
using namespace std;

// int main(){
    // cout<<"Hey Striver!"<<endl<<"Hey Raj!"<<endl;
    // cout<<"Hey Striver!";

    // int x, y;
    // cin>>x>>y;
    // cout<<"Value of x:"<<x<<" and y:"<<y;

    // Data Types in C++
    // int 
    // int x = 10;
    // // long
    // long y = 15;
    // cin>>x;

    // long long z = 15000000000;

    // float, double
    // float x = 5.6;
    // // float y = 5;
    // double y = 5.6;
    // cout<<"value of y: "<<y<<endl;

    // String and getline
    // string s1;
    // string s2;
    // cin>>s1>>s2;
    // cout<<s1<<" "<<s2<<endl;

    // getline(cin, str);
    // string str;
    // getline(cin, str);
    // cout<<str<<endl;

    // char
    // char ch = 'g';
    // cout<<ch;
    

    // return 0;
// }

// Write a program that take an input of age
// and prints if you are adult or not
// >= 18, yes
// < 18, no

// int main(){
//     int age;
//     cin>>age;
//     if(age>=18){
//         cout<<"Yes, you are an adult!";
//     }
//     else if (age<10){
//         cout<<"No, you are not an adult!";
//     }
//     return 0;
// }

/*
A school has following rules for grading system:
a. Below 25 - F
b. 25 to 44 - E
c. 45 to 49 - D 
d. 50 to 59 - C
e. 60 to 79 - B
f. 80 and 100 - A
Ask user to enter marks and print the corresponding grade.
// && and and || or

int main(){
    int marks;
    cin>>marks;
    // if(marks<25){
    //     cout<<"F";
    // }
    // else if(marks>=25 && marks<=44){
    //     cout<<"E";
    // }
    // else if(marks>=45 && marks<=49){
    //     cout<<"D";
    // }
    // else if(marks>=50 && marks<=59){
    //     cout<<"C";
    // }
    // else if(marks>=60 && marks<=79){
    //     cout<<"B";
    // }
    // else if(marks>=80 && marks<=100){
    //     cout<<"A";
    // }


    // More Efficient - less memory Time Complexity
    if(marks<25){ 
        cout<<"F";
    }
    else if(marks<=44){
        cout<<"E";
    }
    else if(marks<=49){
        cout<<"D";
    }
    else if(marks<=59){
        cout<<"C";
    }
    else if(marks<=79){
        cout<<"B";
    }
    else if(marks<=100){
        cout<<"A";
    }

    return 0;
}

*/


// Nested if else

/*
Take the age from the user and then decide accordingly
1. If age = 18, 
   print "You are eligible for job"
2. If age > 18,
   print -> "eligible for job"
3. If age >= 55 and age <= 57,
   print -> "eligible for job, but retirement soon."
4. If age > 57,
   print -> "retirement time" 


int main(){
    int age;
    cin>>age;
    if(age==18){
        cout<<"You are eligible for job";
    }
    else if(age<=57){
        cout<<"eligible for job";
        if(age>=55 ){
            cout<<", but retirement soon.";
        }
    }
    
    else if(age>57){
        cout<<"retirement time";
    }
    return 0;
}
*/


// Switch statement

/*
Take the day no and print the corresponding day 
for 1 print Monday,
for 2 print Tuesday and so on for 7 print Sunday.

int main(){
    int day;
    cin>>day;
    switch(day){
        case 1:
            cout<<"Monday";
            break;
        case 2:
            cout<<"Tuesday";
            break;
        case 3:
            cout<<"Wednesday";
            break;
        case 4:
            cout<<"Thursday";
            break;
        case 5:
            cout<<"Friday";
            break;
        case 6:
            cout<<"Saturday";
            break;
        case 7:
            cout<<"Sunday";
            break;
        default:
            cout<<"Invalid day number";
    }
    // cout<<"Check your input";
    return 0;
}
*/


// Arrays in C++
// Use with similar data types, same data type, same size
// 0 to n 
// Array elements are stored in consecutive memory locations but not sure about the 0 the index where it will be stored
/*
int main(){
    int arr[5];
    cin>>arr[0]>>arr[1]>>arr[2]>>arr[3]>>arr[4];

    cout<<arr[3];
    return 0;
}
*/

// 2D Arrays in C++
// arr[row][col]
/*
int main(){
    int arr[3][5];

    arr[1][3] = 78;
    cout<<arr[1][2];
    return 0;
}
*/

// String 
// int main(){
//     string s = "Striver";
//     int len = s.size();
//     s[len-1] = 'z';
//     cout<<s[len - 1];
//     return 0;
// }


// For Loops

// int main(){
//     int i;
//     for(i = 1; i<= 5; i= i+1){
//         cout<<"Striver"<<endl;
//     }
//     cout<<i<<endl;

//     return 0;
// }

// int main(){
//     int i;
//     for(i = 5; i> 0; i= i-1){
//         cout<<"Striver "<<i<<endl;
//     }
//     cout<<i<<endl;

//     return 0;
// }

// i = 1
// i = 2
// i = 3
// i = 4
// i = 5
// i = 6

// int main(){
//     int i;
//     for(i = 1; i<= 25; i= i+5){
//         cout<<"Striver"<<endl;
//     }
//     cout<<i<<endl;

//     return 0;
// }

// While loop

// int main(){
//     int i = 1;
//     while (i<=5)
//     {
//         /* code */
//         cout<<"Striver "<<i<<endl;
//         i = i + 1;
//     }
//     return 0;
    
// }


// Do While loop - excutes 1 time minimum

// int main(){
//     int i = 2;
//     do
//     {
//         /* code */
//         cout<<"Striver "<<i<<endl;
//         i = i + 1;
//     } while(i<=1);

//     return 0;    
// }

// Functions 

// Functions are set of code which performs for you
// Functions are used to modularise code
// Functions are used to increase readability
// Functions are used to use same code multiple times - reusability of code
//void -> which does not returns anything
// return
// parameterised
// non-parameterized

// void printName(string name){
//     cout<<"hey "<<name<<endl;
// }
// int main(){
//     string name;
//     cin>>name;
//     printName(name);

//     string name2;
//     cin>>name2;
//     printName(name2);
//     return 0;
// }

// Return Function
// int sum(int num1, int num2) {
//     int num3 = num1 + num2; // 5 + 6 = 11
//     return num3;
// }

// int main() {
//     int num1, num2;
//     cin >> num1 >> num2;
//     int res = sum(num1, num2);
//     cout << res;
//     return 0;
// }

// Void Function
// void sum(int num1, int num2) {
//     int num3 = num1 + num2; // 5 + 6 = 11
//     cout<<num3;
// }

// int main() {
//     int num1, num2;
//     cin >> num1 >> num2;
//     sum(num1, num2);
//     return 0;
// }

// math.h - inbuit functions

// int maxx(int num1,int num2) {
//     if(num1 >= num2) return num1;
//     else return num2;
// }

// int main() {
//     int num1, num2;
//     cin >> num1 >> num2;
//     int minimum = maxx(num1, num2);
//     cout << minimum;
//     return 0;
// }


// int maxx(int num1,int num2) {
//     if(num1 >= num2) {
//         return num1;
//     }
//     else {
//         return num2;  // must have a return statement  
//     } // Looking for a return line 
// }

// int main() {
//     int num1, num2;
//     cin >> num1 >> num2;
//     int minimum = maxx(num1, num2);
//     cout << minimum;
//     return 0;
// }

// Pass by Value
// void doSomething(int num) {
//     cout << num << endl;
//     num += 5;
//     cout << num << endl;
//     num += 5;
//     cout << num << endl;
// }

// int main() {
//     int num = 10;
//     doSomething(num);
//     cout << num << endl; // num is still 10
//     return 0;
// }


// void doSomething(string s) {
//     s[0] = 't';
//     cout << s << endl;
// }

// int main() {
//     string s = "raj";
//     doSomething(s);
//     cout <<s << endl;
//     return 0;
// }


// Pass by reference - address

// void doSomething(string &s) {
//     s[0] = 't';
//     cout << s << endl;
// }

// int main() {
//     string s = "raj";
//     doSomething(s);
//     cout <<s << endl;
//     return 0;
// }

// void doSomething(int &num) {
//     cout << num <<endl;
//     num += 5;
//     cout << num << endl;
//     num += 5;
//     cout << num << endl;
// }

// int main() {
//     int sum = 10;
//     doSomething(sum);
//     cout << sum << endl;
//     return 0;
// }


// Combining arrays and loops

// void doSomething(int &num) {

// }

// int main() {
//     int arr[5];
//     for(int i = 0; i <=4; i = i + 1)    
//     {
//         cin >> arr[i];
//     }

//     for(int i = 0; i <=4; i = i + 1)    
//     {
//         cout << arr[i] << " ";
//     }

//     return 0;
// }


// Array always pass by reference, so no need to use & in the function parameter

void doSomething(int arr[], int n) {
    arr[0] += 100;
    cout << "Value inside function: "<< arr[0] << endl;
}

int main() {
    int n = 5;
    int arr[n];
    for(int i = 0; i < n; i = i + 1) {
        cin >> arr[i];
    }

    doSomething(arr, n);

    cout<< "Value inside int main: "<< arr[0] << endl;

    return 0;
}