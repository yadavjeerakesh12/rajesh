#include<iostream>
using namespace std;

int main(){

    int row;
    int colomn;
    char symbol;

    cout<<"Enter row : ";
    cin>>row;

    cout<<"Enter colomn : ";
    cin>>colomn;

    cout<<"Enter  a  symbol to use : ";
    cin>>symbol;

    for(int i=1;i<=row;i++){
        for(int j=1;j<=colomn;j++){
            cout<<symbol;
        }
        cout<<'\n';
    }
}