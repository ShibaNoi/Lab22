#include<iostream>
#include<cmath>
using namespace std;

class ComplexNumber {
	public:
		double real;
		double imag;
		ComplexNumber(double x = 0, double y = 0) : real(x), imag(y) {}
		bool operator==(const ComplexNumber &c) const {
			return (real == c.real && imag == c.imag);
		}
		double abs() {
			return sqrt(real*real + imag*imag);
		}
		double angle() {
			return atan2(imag, real) * 180.0 / M_PI;
		}
};

// Non-member arithmetic operators (handles all 3 cases via implicit conversion)
ComplexNumber operator+(const ComplexNumber &a, const ComplexNumber &b){
	return ComplexNumber(a.real+b.real, a.imag+b.imag);
}
ComplexNumber operator-(const ComplexNumber &a, const ComplexNumber &b){
	return ComplexNumber(a.real-b.real, a.imag-b.imag);
}
ComplexNumber operator*(const ComplexNumber &a, const ComplexNumber &b){
	return ComplexNumber(a.real*b.real - a.imag*b.imag,
	                     a.real*b.imag + a.imag*b.real);
}
ComplexNumber operator/(const ComplexNumber &a, const ComplexNumber &b){
	double denom = b.real*b.real + b.imag*b.imag;
	return ComplexNumber((a.real*b.real + a.imag*b.imag)/denom,
	                     (a.imag*b.real - a.real*b.imag)/denom);
}
bool operator==(double d, const ComplexNumber &a){
	return (a.real == d && a.imag == 0);
}

ostream& operator<<(ostream &os, const ComplexNumber &c){
	if(c.real == 0 && c.imag == 0){
		os << 0;
	} else if(c.real == 0){
		os << c.imag << "i";
	} else if(c.imag == 0){
		os << c.real;
	} else if(c.imag > 0){
		os << c.real << "+" << c.imag << "i";
	} else {
		os << c.real << c.imag << "i";
	}
	return os;
}

int main(){
	ComplexNumber a(1.5,2),b(3.2,-2.5),c(-1,1.2);	
	cout << a << "\n";
	cout << b << "\n";
	cout << c << "\n";
	cout << a+2.5 << "\n";
	cout << 2.5+a << "\n";
	cout << a-1.5 << "\n";
	cout << 1.5-a << "\n";
	cout << b+ComplexNumber(0,2.5) << "\n";
	cout << c-c << "\n";
	cout << "-----------------------------------\n";
	
	ComplexNumber d = (a+b)/c;
	ComplexNumber e = b/(a-c);
	cout << d << "\n";
	cout << e << "\n";
	cout << c*2 << "\n";
	cout << 0.5*c << "\n";
	cout << 1/c << "\n";
	cout << "-----------------------------------\n";
	
	cout << ComplexNumber(1,1).abs() << "\n";
	cout << ComplexNumber(-1,1).abs() << "\n";
	cout << ComplexNumber(1.5,2.4).abs() << "\n";
	cout << ComplexNumber(3,4).abs() << "\n";
	cout << ComplexNumber(69,-9).abs() << "\n";		
	cout << "-----------------------------------\n";	
	
	cout << ComplexNumber(1,1).angle() << "\n";
	cout << ComplexNumber(-1,1).angle() << "\n";
	cout << ComplexNumber(-1,-1).angle() << "\n";
	cout << ComplexNumber(1,-1).angle() << "\n";
	cout << ComplexNumber(5,2).angle() << "\n";
	cout << "-----------------------------------\n";
	
	cout << (ComplexNumber(1,1) == ComplexNumber(1,2)) << "\n";
	cout << (ComplexNumber(1,1) == 1) << "\n";
	cout << (0 == ComplexNumber()) << "\n";
}





