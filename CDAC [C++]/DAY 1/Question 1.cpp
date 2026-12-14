
#include <iostream>
#include <string>
using namespace std;

class Time
{
private:
    int hrs, mins, secs;

public:

    Time(int h, int m, int s)
    {
        hrs = h;
        mins = m;
        secs = s;
    }

    void increment()
    {
        secs++;

        if(secs == 60)
        {
            secs = 0;
            mins++;
        }

        if(mins == 60)
        {
            mins = 0;
            hrs++;
        }

        if(hrs == 24)
        {
            hrs = 0;
        }
    }

    void display()
    {
        int h = hrs;
        string period = "AM";

        if(h >= 12)
            period = "PM";

        if(h == 0)
            h = 12;
        else if(h > 12)
            h = h - 12;

        cout << h << ":" << mins << ":" << secs
             << " " << period << endl;
    }
};

int main()
{
    Time t1(10, 25, 59);

    cout << "Before increment: ";
    t1.display();

    t1.increment();

    cout << "After increment: ";
    t1.display();

    return 0;
}
