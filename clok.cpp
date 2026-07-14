class Clock
{
private:
    int hour;
    int minute;
    int second;

public:
    // 无参构造（默认时间 8:16:24）
    Clock()
    {
        hour = 8;
        minute = 16;
        second = 24;
    }

    // 有参构造
    Clock(int h, int m, int s)
    {
        hour = h;
        minute = m;
        second = s;
    }

    // 设置时间
    void Set(int h, int m, int s)
    {
        hour = h;
        minute = m;
        second = s;
    }

    // 显示时间
    void Show()
    {
        cout << hour << ":" << minute << ":" << second << endl;
    }
};