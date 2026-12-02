#include<iostream>
using namespace std;

// int main(){
//     string name;
//     int age;
//     cout<<"What's is your age?:";
//     cin>>age;
//     cout<<"What's your Full Name?:";
//     getline(cin>>ws,name);
//     cout<<"Full Name : \n"<<name;
//     cout<<"Age : "<<age;
// }

#include<cmath>
// #include<climits>

// int main(){
//     double x=6.45;
//     double y=7;
//     double z;

//     // z= max(x,y);
//     // z= min(x,y);
//     // z = pow(x,y);
//     z = sqrt(9);
//     z = abs(-3);
//     z= round(x);
//     z = ceil(x);
//     z = floor(x);

//     cout<<z;
// }


// int main(){
//     double a,b,c;
//     cout<<"Enter side A: ";
//     cin>>a;

//     cout<<"Enter side B: ";
//     cin>>b;

//     // a = pow(a,2);
//     // b=pow(b,2);
//     // c=sqrt(a+b);

//     c = sqrt(pow(a,2)+pow(b,2));

//     cout<<"side C : "<<c;

// }


// Swtich case 

// int main(){
//     int months;
//     cout<<"Enter the month (1-12): ";
//     cin>>months;

//     switch(months){
//         case 1: cout<<"Its January";
//                 break;
//         case 2: cout<<"Its Febeary";
//                 break;
//         case 3: cout<<"Its March";
//                 break;
//         case 4: cout<<"Its April";
//                 break;
//         case 5: cout<<"Its May";
//                 break;
//         case 6: cout<<"Its June";
//                 break;
//         case 7: cout<<"Its July";
//                 break;
//         case 8: cout<<"Its A";
//                 break;
//         case 9: cout<<"Its S";
//                 break;
//         case 10: cout<<"Its O";
//                 break;
//         case 11: cout<<"Its N";
//                 break;
//         case 12: cout<<"Its D";
//                 break;
//         default :
//                 cout<<"please only enter in a its months";
//     }
// }


// ternary operator 

// int main(){
//     bool hungry = true;

//     cout<<(hungry?"You are hungry":"you are full");
// }


//string

// int main(){
//     string name;

//     cout<<"Enter your name : ";
//     getline(cin,name);

//     // if(name.length() > 12){
//     //     cout<<"Your name can't be over 12 characters";
//     // } else{
//     //     cout<<"Welcome "<<name;
//     // }

//     // if(name.empty()){
//     //     cout<<"You didn't enter your name";
//     // }else{
//     //     cout<<"Hello"<<name;
//     // }

//     // name.insert(0,"@");
//     // cout<<name;

//     cout<<name.find(' ');

// }

// while loop

// int main(){
//         string name;

//         while(name.empty()){
//             cout<<"Enter your name : ";
//             getline(cin,name);
//         }
//         cout<<"Hello "<<name;
// }

//nester for loop

// int main(){

//     int row;
//     int colomn;
//     char symbol;

//     cout<<"Enter row : ";
//     cin>>row;

//     cout<<"Enter colomn : ";
//     cin>>colomn;

//     cout<<"Enter  a  symbol to use : ";
//     cin>>symbol;

//     for(int i=1;i<=row;i++){
//         for(int j=1;j<=colomn;j++){
//             cout<<symbol;
//         }
//         cout<<'\n';
//     }
// }

// random number 

int main()
{
    srand(time(NULL));
    int num = (rand() % 6) + 1;
    cout << num;
}