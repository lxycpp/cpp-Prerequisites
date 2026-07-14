#include<iostream>
using namespace std;

class Fraction{
public:
    Fraction(int n = 0, int d = 1) : Numerator(n), Denominator(d){
    	if(Denominator < 0) {
    		Denominator = -Denominator;
    		Numerator = -Numerator;
		}
		int b = Numerator,a = Denominator;
		if(b < 0){
			b = -b;
		}
		while(b > 0) {
			int t = a % b;
			a = b;
			b = t;
		}
		Numerator /= a;
		Denominator /= a;
	}
	friend ostream& operator<<(ostream& os, const Fraction& f){
		return os << f.Numerator << "/" << f.Denominator; 
	}
	friend istream& operator>>(istream& in, Fraction& f){
	    int n, m;
		in >> n >> m;
		f = Fraction(n, m); 
		return in;
	}
	bool operator>(const Fraction& f) const {
		if(Numerator * f.Denominator > Denominator * f.Numerator) return true;
		else return false;
	}	
private:
	int Numerator, Denominator;
};

int main()
{
    int i,j,n;
    Fraction t;
    cin>>n;
    Fraction *f=new Fraction[n];
    for(i=0;i<n;i++)
        cin>>f[i];
    for(i=0;i<n-1;i++)
        for(j=0;j<n-i-1;j++)
            if(f[j]>f[j+1])
            {   t=f[j];    f[j]=f[j+1];   f[j+1]=t;  }
    cout<<f[0];
    for(i=1;i<n;i++)  cout<<","<<f[i];
    cout<<endl;
    delete[]f;
    return 0;
}
