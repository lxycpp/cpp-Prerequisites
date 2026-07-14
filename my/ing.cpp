#include<iostream>
class Fraction{
public:
	Fraction() : n(0), d(1) {}
	Fraction(int n_, int d_) : n(n_), d(d_) {
	   if(d < 0){
	   	d = -d;
	   	n = -n;
	   }	   
	    int b = d, a;
		if(n < 0){
			a = -n;
		}
        else{
        	a = n;
		}
	   while(b != 0){
	   	int t = b;
	   	b = a % b;
	   	a = t;
	   }

	   n /= a;
	   d /= a;
	}
/*	
    friend ostream& operator<<(ostream& os, const Fraction& f){
		return os << f.n << "/" << f.d;
	}
	friend istream& operator>>(istream& in, Fraction& f){
		int nn,dd;
        in >> nn >> dd;
        f = Fraction(nn,dd);
        return in;
	}	
*/		
	Fraction operator+(const Fraction& f) const{
	    int nn = n * f.d + d * f.n;
	    int dd = d *f.d;
	    return Fraction(nn, dd);
	}
	Fraction operator-(const Fraction& f) const{
	    int nn = n * f.d - d * f.n;
	    int dd = d *f.d;
	    return Fraction(nn, dd);
	}
	Fraction operator*(const Fraction& f) const{
	    int nn = n * f.n;
	    int dd = d * f.d;
	    return Fraction(nn, dd);
	}
	Fraction operator/(const Fraction& f) const{
	    int nn = n * f.d;
	    int dd = d * f.n;
	    return Fraction(nn, dd);
	}
private:
	int n, d;
};

