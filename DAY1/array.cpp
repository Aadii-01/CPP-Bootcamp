#include<bits/stdc++.h>
using namespace std;
int main()
{
//INPUT DISPLAY IN 1D ARRAY
    // int a[5];
    // for (int i=0;i<5;i++)
    // {
    //     cin>>a[i];
    // }
    // for (int i=0;i<5;i++)
    // {
    //     cout<<a[i]<<" ";
    // }

//INPUT AND DISPLAY IN 2D ARRAY

    // int n;
    // cout<<"Enter length of array"<<endl;
    // cin>>n;
    // int arr[n];
    // cout<<"Enter the elements of array"<<endl;
    // for (int i=0; i<n; i++)
    // {
    //     cin>>arr[i];
    // }
    // for (int i=0; i<n; i++)
    // {
    //     cout<<arr[i]<<" ";
    // }

//INPUT ARRAY LENGTH AND WIDTH WITH ELEMENTS AND PRINT THEM

    // int m;
    // cin>>m;
    // int n;
    // cin>>n;
    // int arr[m][n];
    // cout<<"Enter elements row by row"<<endl;
    // for (int i=0;i<m;i++)
    // {
    //     for (int j=0;j<n;j++)
    //     {
    //         cin>>arr[i][j];
    //     }
    // }
    // cout<<"\n\n";
    // for (int i=0;i<m;i++)
    // {
    //     for (int j=0;j<n;j++)
    //     {
    //         cout<<arr[i][j]<<" ";
    //     }
    //     cout<<"\n";
    // }

//ARRAY ADDITION

    int arr[2][2];
    cout<<"Enter elements row by row"<<endl;
    for (int i=0;i<2;i++)
    {
        for (int j=0;j<2;j++)
        {
            cin>>arr[i][j];
        }
    }
    int arr1[2][2];
    cout<<"Enter elements row by row"<<endl;
    for (int i=0;i<2;i++)
    {
        for (int j=0;j<2;j++)
        {
            cin>>arr1[i][j];
        }
    }
    int t=0;
    int arr2[2][2];
    for (int i=0;i<2;i++)
    {
        for (int j=0;j<2;j++)
        {
            t=arr[i][j]+arr1[i][j];
            arr2[i][j]=t;
        }
    }

    cout<<"Elements of arr are: "<<endl;
    for (int i=0;i<2;i++)
    {
        for (int j=0;j<2;j++)
        {
            cout<<arr[i][j]<<" ";
        }
        cout<<"\n";
    }

    cout<<"Elements of arr1 are: "<<endl;
    for (int i=0;i<2;i++)
    {
        for (int j=0;j<2;j++)
        {
            cout<<arr1[i][j]<<" ";
        }
        cout<<"\n";
    }

    cout<<"Arr+Arr2= "<<endl;
    for (int i=0;i<2;i++)
    {
        for (int j=0;j<2;j++)
        {
            cout<<arr2[i][j]<<" ";
        }
        cout<<"\n";
    }

    return 0;
    
}
