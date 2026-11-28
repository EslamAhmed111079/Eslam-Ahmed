#include<iostream>
using namespace std;

bool isSubsetSum(const int arr[],int size,int target)
{
    if (target==0)
        return true;
    else if(size==0)
        return false;
    else 
    {
return isSubsetSum(arr,size-1,target)||isSubsetSum(arr,size-1,target-arr[size-1]);       
        
    }
    
}




int main()
{
    int arr[]={3,34,4,12,5,2};
    cout<<isSubsetSum(arr,6,9)<<endl;
    cout<<isSubsetSum(arr,6,30)<<endl;
    cout<<isSubsetSum(arr,6,5)<<endl;
}
