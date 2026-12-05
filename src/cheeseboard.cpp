#include <cstdlib>
#include <iostream>
const int x=1,O=-1,EMPTY=0;
namespace {
int board[3][3];
int current_player;

void clearboard(){
    for (int i=0; i<3; i++) {
        for (int j=0; j<3; j++) {
            board[i][j]=EMPTY;
        }   
    }
    current_player =x;
}

void putmark(int i,int j){
    board[i][j]=current_player;
    current_player=-current_player;
}

bool isWin(int mark){
    int win=3*mark;
    return board[0][0]+board[0][1]+board[0][2]==win
    || board[1][0]+board[1][1]+board[1][2] == win
    || board[2][0]+board[2][1]+board[2][2] == win
    
    || board[0][0]+board[1][0]+board[2][0] == win
    || board[0][1]+board[1][1]+board[2][1] == win
    || board[0][2]+board[1][2]+board[2][2] == win

    || board[0][0]+board[1][1]+board[2][2] == win
    || board[2][0]+board[1][1]+board[0][2] == win;
}

int getWinner(){
    if (isWin(x)) {
        return x;
    }else if (isWin(O)) {
        return O;
    }else return EMPTY;
}

void printboard(){
    for (int i=0;i<3;i++){
        for (int j=0;j<3;j++){
            switch (board[i][j]) {
                case x: std::cout <<"X";break;
                case O: std::cout <<"O";break;
                case EMPTY: std::cout <<" ";break;
            }
            if (j<2) {
                std::cout <<"|";
            }
        }
        if (i<2) {
            std::cout <<"\n-+-+-\n";
        }
    }
}

}