// #include<iostream>
// using namespace std;

// int binarySearch(int arr[], int size, int key)
// {
//     int start = 0;
//     int end = size-1;

//     int mid = start+(end-start)/2;

//     while(start<=end)
//     {
//         if(arr[mid]==key)
//         {
//             return mid;
//         }
//         else if (arr[mid]<key)
//         {
//             start = mid+1;
//         }
//         else
//         {
//             end = mid-1;
//         }
//         mid = start+(end-start)/2;
//     }
//     return-1;
// }

// int main(){
//     int even[4]={1,4,5,8};
//     int odd[3]={1,7,9};

//     int evenindex=binarySearch(even, 4, 5);
//     cout<<"Index of 5 is:"<< evenindex <<endl;

//     int oddindex=binarySearch(odd, 3, 7);
//     cout<<"Index of 7 is:"<<oddindex<<endl;

    
//     return 0;
// }



// ------------Square Root------------------------------
#include<iostream>
using namespace std;

int binarySearch(int n)
{
    int s=0;
    int e=n;
    long long int mid=s+(e-s)/2;
    long long ans = -1;

    while(s<=e)
    {
        long long int square = mid*mid;

        if(square==n)
        return mid;

        if(square<n)
        {
            ans = mid;
            s = mid+1;
        }
        else
        {
            e = mid-1;
        }
        mid = s+(e-s)/2;
    }
    return ans;
}
int main()
{
    int n=27;
    cout<<"square of no. is:"<<n<<endl;

    return 0;
}