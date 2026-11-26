#include<iostream>
using namespace std;
int main(){
    int arr[7]={1,2,3,4,5,6,7};
    cout<<"Name: Fakhir Ashar CHaudhry \nSap: 72990\n";
   
    int num;
    cout<<"Enter a number to search in array:";
    cin>>num;
    
    bool found = false;
    for(int i=0; i<7; i++){
        if(arr[i] == num){
            cout<<"Number found at index: "<<i<<endl;
            found = true;
            break;
        }
    }
    if(!found){
        cout<<"Number not found"<<endl;
    }
    system("pause");
    return 0;
}