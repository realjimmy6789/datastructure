#include <iostream>
void darwOneTick(int tickLength,int tickLabel=-1){
    for (int i=0;i<tickLength;i++)
        std::cout << "-";
    if (tickLabel>=0)
        std::cout <<' '<<tickLabel;
    std::cout <<'\n';
}

void darwTicks(int tickLength){
    if (tickLength>0){
        darwTicks(tickLength -1);
        darwOneTick(tickLength);
        darwTicks(tickLength-1);
    }
}

void darkRuler(int nInches,int majorLength){
    darwOneTick(majorLength,0);
    for (int i=1;i<=nInches;i++){
        darwTicks(majorLength-1);
        darwOneTick(majorLength,i);
    }
}