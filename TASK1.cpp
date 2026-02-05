#include <iostream>
    #include <cstdlib>
    #include <ctime>
    using namespace std;
    int main(){
        srand(time(0));
        int number=rand()%100+1;
        int inputnumber;
        cout<<"Enter a number between 1 and 100:";
        while(true){
            cin >> inputnumber;
            if(inputnumber>number){
                cout<<"The number is Too High Try again"<<endl;
            }
            else if(inputnumber<number){
                cout<<"The number is Too Low try again"<<endl;
            }
            else{
                cout<<"The guess is Correct"<<endl;
                break;
            }
        }
        return 0;
    }