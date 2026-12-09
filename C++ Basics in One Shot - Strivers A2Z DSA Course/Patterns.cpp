#include<bits/stdc++.h>
using namespace std;

/*
1st pattern
* * * * *
* * * * *
* * * * * 
* * * * * 
* * * * *

void print1(int n) {
    for(int i = 0; i<n; i++) {
        for(int j = 0; j<n; j++){
            cout<<"*";
        }
        cout<<endl;
    }
}

// int main() {
//     int n;
//     cin>>n;
//     print1(n);
// }

// Test cases scenario
int main() {
    int t;
    cin>>t;
    for(int i = 0; i<t; i++)
    {
        int n;
        cin>>n;
        print1(n);
    }
}

*/


/*
Pattern 2 
*
* * 
* * * 
* * * *
* * * * *


void print2(int n) {
    for(int i = 0; i< n; i++) {
        for(int j = 0; j<= i; j++)
        {
            cout<<"* ";
        }
        cout<<endl;
    }
}

int main() {
    int t;
    cin>>t;
    for(int i = 0; i<t; i++)
    {
        int n;
        cin>>n;
        print2(n);
    }
}

*/


/* 
Pattern 3

1
1 2
1 2 3 
1 2 3 4
1 2 3 4 5


void print3(int n) {
    for(int i = 1; i<=n; i++) {
        for(int j =1; j<=i; j++) {
            cout<<j<<" ";
        }
        cout<<endl;
    }
}

int main() {
    int t;
    cin>>t;
    for(int i = 0; i<t; i++)
    {
        int n;
        cin>>n;
        print3(n);
    }
}

*/

/*
Pattern 4 

1 
1 2
1 2 3
1 2 3 4 
1 2 3 4 5


void print4(int n) {
    for(int i = 1;i<=n; i++)
    {
        for(int j = 1; j <= i; j++)
        {
            cout<<i<<" ";
        }
        cout<<endl;
    }
}

int main() {
    int t;
    cin>>t;
    for(int i = 0; i<t; i++)
    {
        int n;
        cin>>n;
        print4(n);
    }
}

*/

/*
Pattern 5

* * * * * 
* * * *
* * * 
* * 
* 


void print5(int n) {
    for(int i = 1;i<=n; i++)
    {
        for(int j = 0; j <= n-i+1; j++)
        {
            cout<<"* ";
        }
        cout<<endl;
    }
}

int main() {
    int t;
    cin>>t;
    for(int i = 0; i<t; i++)
    {
        int n;
        cin>>n;
        print5(n);
    }
}

*/


/*
Pattern 6

1 2 3 4 5
1 2 3 4
1 2 3 
1 2 
1



void print6(int n) {
    for(int i = 1;i<=n; i++)
    {
        for(int j = 1; j <= n-i+1; j++)
        {
            cout<<j<<" ";
        }
        cout<<endl;
    }
}

int main() {
    int t;
    cin>>t;
    for(int i = 0; i<t; i++)
    {
        int n;
        cin>>n;
        print6(n);
    }
}

*/

/*
Pattern 7

        *
       ***
      *****
     *******
    *********

void print7(int n) {
    for(int i = 0;i<n; i++){
        for(int j = 0; j <= n-i-1; j++)
        {
            cout<<" ";
        }
        for(int j = 0; j <  2*i-1; j++)
        {
            cout<<"*";
        }
        for(int j = 0; j <= n-i-1; j++)
        {
            cout<<" ";
        }
        cout<<endl;
    }
}

int main() {
    int t;
    cin>>t;
    for(int i = 0; i<t; i++)
    {
        int n;
        cin>>n;
        print7(n);
    }
}

*/

/*

Pattern 8 

*********** 
 *********
  *******
   *****
    ***
     *


void print8(int n) {
    for(int i = 0;i<n; i++){
        for(int j = 0; j < i; j++)
        {
            cout<<" ";
        }
        for(int j = 0; j <  2*n-(2*i + 1); j++)
        {
            cout<<"*";
        }
        for(int j = 0; j < i; j++)
        {
            cout<<" ";
        }
        cout<<endl;
    }
}

int main() {
    int t;
    cin>>t;
    for(int i = 0; i<t; i++)
    {
        int n;
        cin>>n;
        print8(n);
    }
}

*/

/*
Pattern 9 

        *
       ***
      *****
     *******
    *********
     *******
      *****
       ***
        *



void print7(int n) {
    for(int i = 0;i<n; i++){
        for(int j = 0; j <= n-i-1; j++)
        {
            cout<<" ";
        }
        for(int j = 0; j <  2*i-1; j++)
        {
            cout<<"*";
        }
        for(int j = 0; j <= n-i-1; j++)
        {
            cout<<" ";
        }
        cout<<endl;
    }
}

void print8(int n) {
    for(int i = 0;i<n; i++){
        for(int j = 0; j < i; j++)
        {
            cout<<" ";
        }
        for(int j = 0; j <  2*n-(2*i + 1); j++)
        {
            cout<<"*";
        }
        for(int j = 0; j < i; j++)
        {
            cout<<" ";
        }
        cout<<endl;
    }
}

int main() {
    int t;
    cin>>t;
    for(int i = 0; i<t; i++)
    {
        int n;
        cin>>n;
        print7(n);
        print8(n);
    }
}

*/

/*
Pattern 10

*
**
***
****
*****
****
***
**
*


void print10(int n) {
    for(int i = 1; i<= 2*n-1; i++) {
        int stars = i;
        if(i > n) stars = 2*n - i;
        for(int j = 1; j <= stars; j++) {
            cout<<"*";
        }
        cout << endl;
    }
}

int main() {
    int t;
    cin>>t;
    for(int i=0; i<t; i++) {
        int n;
        cin >> n;
        print10(n);
    }
}

*/


/*
Pattern 11 

1
01
101
0101
10101


void print11(int n) {
    int start = 1;
    for(int i = 0; i<n; i++) {
        if(i % 2 == 0) start = 1;
        else start = 0;
        for(int j =0; j <= i; j++) {
            cout<<start;
            start = 1 - start;
        }
        cout << endl;
    }
}

int main() {
    int t;
    cin>>t;
    for(int i=0; i<t; i++) {
        int n;
        cin >> n;
        print11(n);
    }
}

*/

/*
Pattern 12

1      1
12    21
123  321
12344321


void print12(int n) {
    int space = 2 * (n-1);
    for(int i = 1; i <= n; i++) {
        // numbers
        for(int j = 1; j<=i; j++) {
            cout<<j;
        }

        //space
        for(int j = 1; j<= space; j++){
            cout << " ";
        }

        // numbers
        for(int j = i;j>=1;j--) {
            cout << j;
        }
        cout << endl;
        space -=2;

    }
}

int main() {
    int t;
    cin>>t;
    for(int i=0; i<t; i++) {
        int n;
        cin >> n;
        print12(n);
    }
}

*/

/*
Pattern 13

1
2 3
4 5 6
7 8 9 10
11 12 13 14 15

void print13(int n) {
    int num = 1;
    for(int i = 1;i<=n;i++) {
        for(int j =1; j <= i; j++) {
            cout << num << " ";
            num = num + 1;
        }
        cout << endl;
    }
}


int main() {
    int t;
    cin>>t;
    for(int i=0; i<t; i++) {
        int n;
        cin >> n;
        print13(n);
    }
}

*/

/*
Pattern 14

A
AB
ABC
ABCD
ABCDE

void print14 (int n) {
    for(int i = 0; i < n; i++) {
        // i = 2
        for(char ch = 'A'; ch <= 'A' + i; ch++) {
            cout << ch << " ";
        }
        cout << endl;
    }
}


int main() {
    int t;
    cin>>t;
    for(int i=0; i<t; i++) {
        int n;
        cin >> n;
        print14(n);
    }
}

*/

/*
Pattern 15

ABCDE
ABCD
ABC
AB
A

void print15(int n) {
    for(int i = 0; i < n; i++) {
        for(char ch = 'A'; ch <= 'A' + (n - i - 1); ch++) {
            cout << ch << " ";
        }
        cout << endl;
    }
}


int main() {
    int t;
    cin>>t;
    for(int i=0; i<t; i++) {
        int n;
        cin >> n;
        print15(n);
    }
}
*/

/*
Pattern 16

A
BB
CCC
DDDD
EEEEE

void print16(int n) {
    for(int i = 0; i < n; i++) {
        char ch = 'A' + i;
        for(int j = 0; j <= i; j++) {
            cout << ch << " ";
        }
        cout << endl;
    }
}


int main() {
    int t;
    cin>>t;
    for(int i=0; i<t; i++) {
        int n;
        cin >> n;
        print16(n);
    }
}

*/

/*
Pattern 17

      A
     ABA
    ABCBA
   ABCDCBA
  ABCDEDCBA


void print17(int n) {
    for(int i = 0;i<n; i++){
        for(int j = 0; j < n-i-1; j++)
        {
            cout<<" ";
        }

        // characters
        char ch = 'A';
        int breakpoint = (2*i+1)/2;
        for(int j =1; j <= 2*i+1; j++) {
            cout << ch;
            if(j <= breakpoint) ch++;
            else ch--;
        }

        // space
        for(int j = 0; j <= n-i-1; j++)
        {
            cout<<" ";
        }
        cout<<endl;
    }
}

int main() {
    int t;
    cin>>t;
    for(int i=0; i<t; i++) {
        int n;
        cin >> n;
        print17(n);
    }
}

*/
/*
Pattern 18

E
DE
CDE
BCDE
ABCDE

void print18(int n) {
    for(int i = 0; i<n; i++) {
        for(char ch = 'E' - i; ch <= 'E'; ch++) {
            cout << ch << " ";
        }
        cout << endl;
    }
}

int main() {
    int t;
    cin>>t;
    for(int i=0; i<t; i++) {
        int n;
        cin >> n;
        print18(n);
    }
}

*/

/* 
Patterns 19

**********
****  ****
***    ***
**      ** 
*        *
**      ** 
***    ***
****  ****
**********

void print19(int n) {
    int iniS = 0;
    for(int i = 0; i < n; i++) {
        // stars
        for(int j = 1; j <= n - i; j++) {
            cout << "*";
        }
        // spaces
        for(int j = 0; j < iniS; j++) {
            cout << " ";
        }
        // stars
        for(int j = 1; j <= n-i; j++) {
            cout << "*";
        }
        iniS += 2;
        cout << endl;
    }
    iniS = 2*n-2;
    for(int i = 1; i <= n; i++) {
        // stars
        for(int j = 1; j <= i; j++) {
            cout << "*";
        }
        // spaces
        for(int j = 0; j < iniS; j++) {
            cout << " ";
        }
        // stars
        for(int j = 1; j <= i; j++) {
            cout << "*";
        }
        iniS -= 2;
        cout << endl;
    }
    
}

int main() {
    int t;
    cin>>t;
    for(int i=0; i<t; i++) {
        int n;
        cin >> n;
        print19(n);
    }
}

*/

/*
Pattern 20

*        *
**      **
***    ***
****  ****
**********
****  ****
***    ***
**      **
*        *


void print20(int n) {
    int spaces = 2*n - 2;
    for(int i = 1; i <= 2*n - 1; i++) {
        int stars = i;
        if(i > n) stars = 2*n - i;
        // starts
        for(int j = 1; j<=stars; j++) {
            cout << "*";
        }
        // spaces
        for(int j = 1; j <= spaces; j++) {
            cout << " ";
        }
        
        // stars
        for(int j =1; j<=stars; j++) {
            cout << "*";
        }
        cout << endl;
        if(i < n) spaces -= 2;
        else spaces += 2;
    }
}

int main() {
    int t;
    cin>>t;
    for(int i=0; i<t; i++) {
        int n;
        cin >> n;
        print20(n);
    }
}

*/

/*
Pattern 21

****
*  *
*  *
****

void print21(int n) {
    for(int i = 0; i<n; i++) {
        for(int j = 0; j<n;j++) {
            if(i == 0 || j == 0 || i == n-1 || j == n-1) {
                cout << "*";
            }
            else cout << " ";
        }
        cout << endl;
    }
}


int main() {
    int t;
    cin>>t;
    for(int i=0; i<t; i++) {
        int n;
        cin >> n;
        print21(n);
    }
}

*/

/*
Pattern  22

1234567
4444444
4333334
4322234
4321234
4322234
4333334
4444444
*/

void print22(int n) {
    for(int i =0; i < 2*n-1;i++) {
        for(int j=0; j<2*n-1; j++) {
            int top = i;
            int left = j;
            int right = (2*n - 2) - j;
            int down = (2*n - 2) - i;
            cout << (n - min(min(top,down), min(left, right)));
        }
        cout << endl;
    }
}


int main() {
    int t;
    cin>>t;
    for(int i=0; i<t; i++) {
        int n;
        cin >> n;
        print22(n);
    }
}