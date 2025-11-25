#include <iostream>

using namespace std;

int main()
{
    int n;
    cin>>n;
    int a[n];
    for (int i=1;i<=n;i++)
    {
        cout<<"a["<<i<<"] = ";
        cin>>a[i];
    }
    int p=0;
    for (int i=1;i<=n;i++)
    {
        p+=a[i];
    }
    if (p<21)
        cout<<"draw";
    else
        cout<<"stop";

    return 0;
}
