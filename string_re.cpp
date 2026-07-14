#include <iostream>
#include <cstring>
#include <iomanip>
using namespace std;

class String {
private:
    char* buf;
    size_t len;
public:
    String(const char* str = "") {
        len = strlen(str);                
        buf = new char[len + 1];
        strcpy(buf, str);
    }
    String(const String& other) {
        len = other.len;
        buf = new char[len + 1];
        strcpy(buf, other.buf);
    }
    ~String() {
        delete[] buf;
    }
    String& operator=(const char* str) {
        delete[] buf;
        len = strlen(str);
        buf = new char[len + 1];
        strcpy(buf, str);
        return *this;
    }
    String& operator=(const String& other) {
        if (this == &other) return *this;
        delete[] buf;
        len = other.len;
        buf = new char[len + 1];
        strcpy(buf, other.buf);
        return *this;
    }

    String operator+(const String& other) const {
        size_t newLen = len + other.len;
        char* temp = new char[newLen + 1];
        strcpy(temp, buf);
        strcat(temp, other.buf);
        String res(temp);
        delete[] temp;
        return res;
    }
    String& operator+=(const String& other) {
        size_t newLen = len + other.len;
        char* temp = new char[newLen + 1];
        strcpy(temp, buf);
        strcat(temp, other.buf);
        delete[] buf;
        buf = temp;
        len = newLen;
        return *this;
    }

    char& operator[](size_t idx) {
        return buf[idx];
    }

    bool operator==(const String& other) const {
        return strcmp(buf, other.buf) == 0;
    }
    bool operator<(const String& other) const {
        return strcmp(buf, other.buf) < 0;
    }

    friend ostream& operator<<(ostream& os, const String& s) {
        os << s.buf;
        return os;
    }
    friend istream& operator>>(istream& is, String& s) {
        char temp[1024];
        is >> temp;
        s = temp;
        return is;
    }

    size_t Length() const {
        return len;
    }
};

int main()
{
    String s1("Help!"),s2("Good!"),s3(s2),s4,s5;
    cout<<"s1="<<s1<<endl;
    s3="Hello!";
    cout<<"s3="<<s3<<endl;
    s3=s2;
    cout<<"s3="<<s3<<endl;
    s3+=s2;
    cout<<"s3="<<s3<<endl;
    cin>>s4;
    cout<<"s4="<<s4<<endl;
    s5=s3+s4;
    cout<<"s5="<<s5<<endl;
    s5[0]='g';
    cout<<"s5="<<s5<<endl;
    cout<<"strlen(s5)="<<s5.Length()<<endl;
    cout<<boolalpha<<(s3==s1)<<endl;
    cout<<boolalpha<<(s3<s1)<<endl;
    return 0;
}
