// 2. Write a class distance with data members feet and inches. Write constructors, getters, setters,facilitators, destructors. Also write a method to add a distance to another distance i.e. d3 = d1.add(d2);

#include <iostream>
using namespace std;    

class Distance
{
    private:
        int feet;
        float inches;
        public:
        Distance()
        {
            feet = 0;
            inches = 0.0;
        }
        Distance(int f, float i)
        {
            feet = f;
            inches = i;
        }
        
        void setFeet(int f)
        {
            feet = f;
        }
        int getFeet()
        {
            return feet;
        }

        void setInches(float i)
        {
            inches = i;
        }

        float getInches()
        {
            return inches;
        }

        // facilitator method to add two distances
        Distance add(Distance d)
        {
            Distance temp;
            temp.feet =feet + d.feet;
            temp.inches = inches + d.inches;
            temp.feet = temp.feet + (temp.inches / 12);
            temp.inches = (int)temp.inches % 12;
            return temp;
        }

        void display()
        {
            cout<<" Feet: "<<feet<<endl;
            cout<<" Inches: "<<inches<<endl;
        }

        ~Distance()
        {
            cout<<"Destructor called for Distance object with feet: "<<feet<<" and inches: "<<inches<<endl;
        }
};

int main()
{
    Distance d1(5,8.5);
    Distance d2(3,4.5);
    Distance d3 = d1.add(d2);
    d3.display();
}