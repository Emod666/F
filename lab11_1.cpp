#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int main(){
    cout << "Press Enter 3 times to reveal your future.";
    int B;
    string A[9]={"A","B+","B","C+","C","D+","D","F","W"};
    for(int i = 0; i < 3; i++){
        cin.get();
    }
    srand(time(0));
    B=rand()%9;
    cout << "You will get " << A[B] << " in this 261102.";
    
}

