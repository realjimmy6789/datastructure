// struct Vector {
//   double *elements;
//   int se;
// };

// Vector v;

// void vector_init(Vector &v, int size) {
//   v.elements = new double[size];
//   v.se = size;
// }

// int main() {
//   v.elements = new double(100);
//   vector_init(v, 100);
// 
import std;

class Vector {
public:
  Vector(int s) : elem{new double[s]}, sz{s} {} // construct a Vector
  double &operator[](int i) { return elem[i]; } // element access: subscripting
  int size() { return sz; }
  double *elem; // pointer to the elements
  int sz;       // the number of elements
};


enum class Type{
  type,
  ptr
};

int y(){
  
}


