#include <iostream>
#include <string.h>
using namespace std;

// Question1==== Length of string
int findLength(char ch[], int size)
{
    int length = 0;

    for (int i = 0; i < size; i++)
    {
        if (ch[i] == '\0')
        {
            break;
        }
        else
        {
            length++;
        }
    }
    return length;
}

// Que2) Reverse of a string
int reverseString(char ch[], int n)
{
    int i = 0;
    int j = n - 1;

    while (i <= j)
    {
        swap(ch[i], ch[j]);
        i++;
        j--;
    }
}
// ques==3  to uppercase
void converttoUpperCase(char ch[], int n)
{
    int index = 0;

    while (ch[index] != '\0')
    {
        if (ch[index] >= 'a' && ch[index] <= 'z')
        {
            ch[index] = ch[index] - 'a' + 'A';
        }
        index++;
    }
}

// QUE4 == Replace @ with space '  '

void replaceString(char ch[], int n)
{
    int index = 0;

    while (ch[index] != '\0')
    {
        if (ch[index] == '@')
        {
            ch[index] = ' ';
        }
       index++;
    }
}

// question5== vhack palindrome

bool checkPalindrome(char ch[], int n){
    int i=0;
    int j= n-1;

    while(i<=j){
        if(ch[i] == ch[j]){
            i++;
            j--;
        }
        else{
            return false;
        }
    }
    return true;
}

int main()
{

string name;

cin>>name;

// string temp = "";

// cout<<"Length of string"<<name.length()<<endl;
// cout<<"String is not empty or not :" <<temp.empty()<<endl;

cout<<"Char position at [0]: "<<name.at(0)<<endl;












    // char ch[100];

    // // cin>>ch;
    // cin.getline(ch, 100);
    // int len= findLength(ch,100);
    // bool isPalindrome = checkPalindrome(ch,len);

    // if(isPalindrome){
    //     cout<<"Valid Palindrome"<<endl;

    // }
    // else{
    //     cout<<"Invalid Palindrome"<<endl;
    // }





    // cout << "Before: " << ch << endl;
    // converttoUpperCase(ch,100);
    // replaceString(ch, 100);
    // cout << endl
    //      << "after: " << ch << endl;

    // cout<<"Before: "<<ch<<endl;
    // int len= findLength(ch,100);
    // reverseString(ch,len);
    // cout<<"After"<<ch<<endl;

    // int len = findLength(ch,100);

    // cout<<"length of String is: "<<len<<endl;
    // cout<<"Printing length: "<<strlen(ch)<<endl;

    return 0;
}
