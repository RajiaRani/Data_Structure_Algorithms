#include <iostream>
using namespace std;

void printForward(int n)
{
    int i = 1;
    while (i <= n)
    {
        int j = 1;
        while (j <= n)
        {
            cout << j;
            j += 1;
        }
        i += 1;
        cout << endl;
    }
}







// Prints n ... 3 2 1 in every row
void printReverse(int n)
{
    int i = 1;
    while (i <= n)
    {
        int j = n;
        while (j >= 1)
        {
            cout << j;
            j = j - 1;
        }
        cout << endl;
        i = i + 1;
    }
}

void printCounting(int n)
{
    int i = 1;
    // int count = 0;
    int count = 1;
    while (i <= n)
    {
        int j = 1;
        while (j <= n)
        {
            cout << count << " ";
            count += 1;
            j += 1;
        }
        i += 1;
        cout << endl;
    }
}

void printTriangle(int n)
{
    int row = 1;
    while (row <= n)
    {

        int col = 1;
        while (col <= row)
        {
            cout << "*";
            col += 1;
        }

        cout << endl;
        row += 1;
    }
}

void printReverseTriangle(int n)
{
    int row = 1;
    while (row <= n)
    {
        int col = n;
        while (col >= row)
        {
            cout << '*';
            col -= 1;
        }
        cout << endl;
        row += 1;
    }
}

void printNumber(int n)
{
    int row = 1;
    while (row <= n)
    {
        int col = 1;
        while (col <= row)
        {
            cout << row;
            col += 1;
        }
        cout << endl;
        row += 1;
    }
}

void printtriangleCounting(int n)
{
    int row = 1;
    int count = 1;
    while (row <= n)
    {
        int col = 1;
        while (col <= row)
        {
            cout << count << " ";
            count += 1;
            col += 1;
        }
        cout << endl;
        row += 1;
    }
}

void printNumbers(int n)
{
    int i = 1;
    while (i <= n)
    {
        int j = 1;
        int value = i;
        while (j <= i)
        {
            cout << value << " ";
            value += 1;
            j += 1;
        }
        cout << endl;
        i += 1;
    }
}

void printReverseCounting(int n){
    int i =1;
    while(i<=n){
        int j=1;
        while(j<=i){
            cout<<(i-j+1)<<" ";
            j+=1;
        }
        cout<<endl;
        i+=1;
    }
}

void printAlphabet(int n){
    int i = 1; 
    while(i<=n){
        int j=1;
        while(j<=n){
        char ch = 'A' + i - 1;
         cout<< ch <<" ";
         j+=1;
        }
        cout<<endl;
        i+=1;
    }
}

void printAlphabetSeq(int n){
    int i = 1; 
    while(i<=n){
        int j=1;
        while(j<=n){
        char ch = 'A' + j -1 ;
         cout<< ch <<" ";
         j+=1;
        }
        cout<<endl;
        i+=1;
    }
}

void printAlphabetAll(int n){
    int i = 1; 
    char ch = 'A';
    while(i<=n){
        int j=1;
        while(j<=n){
         cout<< ch <<" ";
         j+=1;
         ch+=1;
        }
        cout<<endl;
        i+=1;
    }
}


void printAlpha(int n){
    int i = 1;
    while(i<=n){
        int j=1;
        while(j<=n){
            char ch = 'A' + i + j -2;
            cout<<ch;
            j+=1;
        }
        cout<<endl;
        i+=1;
    }
}


void printSameAlphabet(int n){
    int i = 1; 
    while(i<=n){
        int j = 1;
        while(j<=i){
            char ch = 'A' + i -1;
            cout<<ch;
            j+=1;
        }
        cout<<endl;
        i+=1;
    }
}

void printSeqOfAlphbets(int n){
    char ch = 'A';
    int i = 1;
    int count = 0;

    while(i<=n){
        int j=1;
        while(j<=i){
            char ch = 'A' + count;
            cout<<ch;
            count+=1;
            j+=1;
        }
        cout<<endl;
        i+=1;
    }
}

void printAlphbets(int n){
    int i=1;
    while(i<=n){
        int j=1;
        while(j<=i){
            char ch='A'+i+j-2;
            cout<<ch;
            j+=1;

        }
        cout<<endl;
        i+=1;
    }
}

void printReversestart(int n){
    int i=1;
    while(i<=n){
        int j=1;
        char start = 'A'+n-i;
        while(j<=i){
            cout<<start;
            start+=1;
            j+=1;
        }
        cout<<endl;
        i+=1;
    }
}


void printStart(int n){
    int i = 1;
    while(i<=n){
        int space = n-i;
        while(space){
            cout<<" "<<" ";
            space=space-1;
        }
        int j=1;
        while(j<=i){
            cout<<"*"<<" ";
            j+=1;
        }
    cout<<endl;
    i+=1;
    }
}

void printEndOfTheMatrix(int n){
     int i=1;
     int count=1;
     while(i<=n){
        int space = n-i;
        while(space){
            cout<<" - "<<" ";
            space-=1;
        }
        int j=1;
        while(j<=i){
            cout<<count<<" ";
            count+=1;
            j+=1;
        }
        cout<<endl;
        i+=1;
     }
}

void printStartFromStarting(int n){
    int i=1;
    while(i<=n){
        int j=1;
        while(j<=n-i+1){
            cout<<"*";
            j+=1;
        }
        cout<<endl;
        i+=1;
    }
}


void printReverseStartingStart(int n){
    int i=1;
    while(i<=n){
        int space = i-1;
        while(space){
            cout<<" ";
            space-=1;
        }
        int j=1;
        while(j<=n){
            cout<<"*"<<" ";
            j+=1;
        }
        cout<<endl;
        i+=1;
    }
}


void printCountingEachLine(int n){
    int i=1;
    while(i<=n){
        int space = i-1;
        while(space){
            cout<<" ";
            space-=1;
        }
        int j=1;
        while(j<=n-i+1){
            cout<<i;
            j+=1;
        }
        cout<<endl;
        i+=1;
    }
} 

int main()
{

    int n;
    cin >> n;

    // printForward(n);
    // cout<<endl;
    // printReverse(n);
    // printCounting(n);
    // printTriangle(n);
    // printReverseTriangle(n);
    // printNumber(n);
    // printtriangleCounting(n);
    // printNumbers(n);
    // printReverseCounting(n);
    // printAlphabetSeq(n);
    // printAlphabetAll(n);
    // printAlpha(n);
    // printSameAlphabet(n);
    // printSeqOfAlphbets(n);
    // printAlphbets(n);
    // printReversestart(n);
    // printStart(n);
    // printEndOfTheMatrix(n);
    // printStartFromStarting(n);
    // printReverseStartingStart(n);
    // printCountingEachLine(n);

    return 0;
}
