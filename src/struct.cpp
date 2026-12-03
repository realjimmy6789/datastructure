void my_struct() {
  struct {
    int x, y;
  } x;
  struct {
    int x, y;
  } y;
  // 结构x和结构y，都有名为x,y的成员是合法的

  struct Complex {
    double real, imaginary;
  };
  Complex c1 = {0.0, 1.0};
  Complex c2 = {1.0, 0.0};

  c1 = c2;
}

void my_structv2() {
  struct {
    double real, imaginary;
  } c1 = {0.0, 1.0}, c2 = {1.0, 0.0}, c3;

  c1 = c2;
  c3.real = c1.real + c2.real;
  c3.imaginary = c1.imaginary + c2.imaginary;
}//匿名struct

struct Complex {
  double real, imaginary;
};//结构标签
struct Complex c1, c2, c3;

Complex makecomplex(double real,double imag){
    struct Complex temp;
    temp.real=real;
    temp.imaginary=imag;
    return temp;
}//

Complex addcomplex(struct Complex a,struct Complex b){  
    Complex result;
    result.imaginary=a.imaginary+b.imaginary;
    result.real=a.real+b.real;
    return result;
}

