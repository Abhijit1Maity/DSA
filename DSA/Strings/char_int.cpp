#include<bits/stdc++.h>
using namespace std;

int correspondingInt(char ch)
{
    return ch-48;
}
int main()
{
    char ch;
    cin>>ch;
    cout<<correspondingInt(ch);
    return 0;
}