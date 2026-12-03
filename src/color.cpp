struct color{
    int red;
    int green=0;
    int blue;
};

const color MAGENTA{
    255,0,255
};

const color MAGENTA2{
    .red=255,.blue=255
};


struct color make_color(int red,int green,int blue){
    color r;
    if (red<0){
        red=0;
    }
    if (red>255) {
        red=255;
    }
    if (blue<0){
        blue=0;
    }
    if (blue>255) {
        blue=255;
    }   
    if (green<0){
        green=0;
    }
    if (green>255) {
        green=255;
    }
    r.blue=blue;
    r.green=green;
    r.red=red;
    return r;
}

int getRed(color c){
    return c.red;
}

bool equal_color(color c1,color c2){
    return (c1.red==c2.red)&&
            (c1.blue==c2.blue)&&
            (c1.green==c2.green);
}

color brighter(color c){
    if( c.blue==0&&
        c.green==0&&
        c.red==0){
            c.blue=c.green=c.red=3;
            return c;
                  }


    if (c.red>0&&c.red<3) {
        c.red=3;
    }
    if (c.green>0&&c.green<3) {
        c.green=3;
    }
    if(c.blue>0&&c.blue<3){
        c.blue=3;
    }

    c.green/=0.7;
    c.blue/=0.7;
    c.red/=0.7;

    if (c.red>255) {
        c.red=255;
    }

    if (c.blue>255) {
        c.blue=255; 
    }

    if (c.green>255) {
        c.green=255;
    }

    return c;
}


color darker(color c){

    c.green*=0.7;
    c.blue*=0.7;
    c.red*=0.7;

    return c;
}