#include <cmath>
#include <cstdlib>

struct Point{
    int x,y;
};

struct Retangle{
    Point upper_left;
    Point lower_right;
};

int area(Retangle r){
    int width=abs(r.lower_right.x-r.upper_left.x);
    int height=abs(r.lower_right.y-r.upper_left.y);
    return width*height;
}

Point centre(Retangle r){
    Point c;
    c.x=(r.lower_right.x-r.upper_left.x)/2;
    c.y=(r.lower_right.y-r.upper_left.y)/2;
    return c;
}

Retangle move(Retangle r,int x,int y){
    r.lower_right.x+=x;
    r.upper_left.x+=x;
    r.lower_right.y+=y;
    r.upper_left.y+=y;
    return r;
}

bool is_in_rectangle(Retangle r,Point p){
    if (p.x<=r.lower_right.x&&
        p.x>=r.upper_left.x&&
        p.y>=r.lower_right.y&&
        p.y<=r.upper_left.y) {
            return true;
    }

    return false;
}