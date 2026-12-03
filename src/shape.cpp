#define RECTANGLE 0
#define CIRCLE 1

struct point {int x,y;};

struct shape {
  int shape_kind;      /* RECTANGLE or CIRCLE */
  struct point center; /* coordinates of center */
  union {
    struct {
      int height, width;
    } rectangle;
    struct {
      int radius;
    } circle;
  } u;
} s;

double sums(shape s){
    if (s.shape_kind==CIRCLE) {
        int r=s.u.circle.radius;
        return r*r*3.1415;
    }
    if (s.shape_kind==RECTANGLE) {
        return s.u.rectangle.height*s.u.rectangle.width;
    }
    return -1;
}

shape move(shape s,int x,int y){
    s.center.x+=x;
    s.center.y+=y;
    return s;
}

shape scale(shape s,double factor){
    if (s.shape_kind==RECTANGLE) {
        s.u.rectangle.height*=factor;
        s.u.rectangle.width*=factor;   
    }else if (s.shape_kind==CIRCLE) {
        s.u.circle.radius*=factor;
    }

    return s;
}