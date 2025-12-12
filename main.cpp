#include <iostream>
#include <cstdlib>

void draw(char* spaces){
    system("clear");
    std::cout<<" "<<spaces[0] <<   "   | "<<spaces[1] <<"       | "<<spaces[2] <<"\n";
    std::cout<<"     |         |      \n";
    std::cout<<"------------------------\n";
    std::cout<<" "<<spaces[3] <<   "   | "<<spaces[4] <<"       | "<<spaces[5] <<"\n";
    std::cout<<"     |         |      \n";
    std::cout<<"------------------------\n";
    std::cout<<" "<<spaces[6] <<   "   | "<<spaces[7] <<"       | "<<spaces[8] <<"\n";
    std::cout<<"     |         |      \n";
}

void yokoso(char* spaces , bool turn){
    int temp;
    std::cout <<"Enter 1 to 9---> ";
    std::cin >> temp;
    if(turn){
        spaces[temp-1] = 'x' ;
        turn = false;
    }
    else{
        spaces[temp-1] = 'o' ;
        turn = true;
    }
    draw(spaces);
    yokoso(spaces , turn);
}

int main(){
    char spaces[9] = {' ' , ' ' , ' ' , ' ' , ' ' , ' ' , ' ' , ' ' ,' '};
    bool turn = true;
    draw(spaces);
    yokoso(spaces , turn);
    return 0;
}


