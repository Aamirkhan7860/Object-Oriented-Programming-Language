 

// Objects as arguments to function 

#include <iostream> 

using namespace std; 

class Timee 

{ 

   int h, m; 

public: 

  void getData(int h1, int m1) 

  { 

    h = h1; 

    m = m1; 

   } 

 void putData() 

 { 
  cout << h << ":" << m << endl; 

 } 

void sum(Timee t1, Timee t2) 

{ 

 cout << t1.h + t2.h + (t1.m + t2.m) / 60 << ":" << (t1.m + t2.m) % 60 << endl; 

 } 

}; 

int main() 

{ 

Timee t1; 

 t1.getData(4, 45); 

 t1.putData(); 

 Timee t2; 

 t2.getData(3, 45); 

 t2.putData(); 

 Timee t3; 

 t3.sum(t1, t2); 

} 