#include<iostream>
using namespace std;

int binarysearch(int arr[],int left, int right,int searc){
while (left<=right)
{
    int mid = (left+right)/2;
    if(arr[mid] == searc) return mid;
    else if (arr[mid]<searc) return binarysearch(arr,mid+1,right,searc);
    else return binarysearch(arr,left,mid,searc);
}
return -1;
}
int main (){
int n,find;
cout<<"enter size of array : ";
cin>>n;
int arr[n];
cout<<"enter the values : ";
for (int i = 0; i < n; i++)
{
    cin>>arr[i];
}
cout<<"values entered : "<<endl;
for (int i = 0; i < n; i++)
{
    cout<<arr[i]<<" ";
}
// sorting using bubble : 
for (int i = 0; i < n; i++)
{
    bool flag = true;
   for (int j = 0; j < n-i; j++)
   {
   if (arr[j]>arr[j+1])
   {
    int temp = arr[j];
    arr[j] = arr[j+1];
    arr[j+1] = temp;
    flag=false;
   }
   }
   if (flag==true) break;  
}
cout<<"sorted array : "<<endl;
for (int i = 0; i < n; i++)
{
    cout<<arr[i]<<" ";
}
cout<<"enter the value to find : ";
cin>>find;
int ans = binarysearch(arr,0,n-1,find);
if (ans == -1) cout<<"not found error 404 ";
else cout<<"found at : "<<ans;
    return 0;
}