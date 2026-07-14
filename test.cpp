#include <iostream>
#include <cstring>
using namespace std;

class String
{
private:
    char* str;   // 动态字符指针，自动适配长度
public:
    // 1. 无参构造
    String()
    {
        str = new char[1];
        str[0] = '\0';
    }

    // 2. 字符串常量构造：String s1("Help!")
    String(const char* s)
    {
        int len = strlen(s);
        str = new char[len + 1];
        strcpy(str, s);
    }

    // 3. 拷贝构造：String s3(s2)
    String(const String& other)
    {
        int len = strlen(other.str);
        str = new char[len + 1];
        strcpy(str, other.str);
    }

    // 析构：释放动态内存，防止内存泄漏
    ~String()
    {
        delete[] str;
    }

    // 获取字符串长度
    int Length() const
    {
        return strlen(str);
    }

    // 重载赋值运算符 = 两种情况：String对象 / 字符串常量
    String& operator=(const String& other)
    {
        if (this == &other) // 防止自赋值 s3 = s3
            return *this;
        // 释放旧内存
        delete[] str;
        int len = strlen(other.str);
        str = new char[len + 1];
        strcpy(str, other.str);
        return *this;
    }
    String& operator=(const char* s)
    {
        delete[] str;
        int len = strlen(s);
        str = new char[len + 1];
        strcpy(str, s);
        return *this;
    }

    // 重载 += 字符串拼接
    String& operator+=(const String& other)
    {
        int len1 = strlen(str);
        int len2 = strlen(other.str);
        // 开辟新空间：原长度+追加长度+结束符
        char* temp = new char[len1 + len2 + 1];
        strcpy(temp, str);
        strcat(temp, other.str);
        delete[] str;
        str = temp;
        return *this;
    }

    // 重载 [] 下标运算符，可读可写
    char& operator[](int idx)
    {
        return str[idx];
    }
    // const对象只读版本[]
    const char& operator[](int idx) const
    {
        return str[idx];
    }

    // 友元：重载 + 拼接两个String对象
    friend String operator+(const String& a, const String& b);
    // 友元：重载 == 相等比较
    friend bool operator==(const String& a, const String& b);
    // 友元：重载 < 字典序比较
    friend bool operator<(const String& a, const String& b);
    // 友元：输出 <<
    friend ostream& operator<<(ostream& os, const String& s);
    // 友元：输入 >>
    friend istream& operator>>(istream& is, String& s);
};

// 全局运算符实现
String operator+(const String& a, const String& b)
{
    int lenA = strlen(a.str);
    int lenB = strlen(b.str);
    char* temp = new char[lenA + lenB + 1];
    strcpy(temp, a.str);
    strcat(temp, b.str);
    String res(temp);
    delete[] temp;
    return res;
}

bool operator==(const String& a, const String& b)
{
    return strcmp(a.str, b.str) == 0;
}

bool operator<(const String& a, const String& b)
{
    return strcmp(a.str, b.str) < 0;
}

ostream& operator<<(ostream& os, const String& s)
{
    os << s.str;
    return os;
}

istream& operator>>(istream& is, String& s)
{
    char buf[1024];
    is >> buf;
    s = buf; // 调用重载=常量版本
    return is;
}

// 题目给定测试main函数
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
