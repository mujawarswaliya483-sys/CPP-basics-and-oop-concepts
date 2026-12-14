// Create class date (with fields day, month, year and relevant methods), class address (with fields city,
// country, pin and relevant methods), class product (with fields id, name and relevant methods). Now
// create the class order with fields order_id, status (PENDING/DELIVERED), order_date, delivery_address,
// and product. Write relevant methods like ctors, getter/setters, accept(), display(). Notice the order of
// constructor and destructor calling when you create object of order class. What will happen, if you
// change the order of data members in the order class? Write a program to demonstrate the same.

#include<iostream>
#include<string.h>
using namespace std;

class Date
{
int day, month, year;

void setDate(int d, int m, int y)
{
    day = d;
    month = m;
    year = y;
}
int getDay()
{
    return day;
}
int getMonth()
{
    return month;
}
int getYear()
{
    return year;
}
~Date()
{
    cout<<"Destructor called for Date object with date: "<<day<<"/"<<month<<"/"<<year<<endl;
}
};

class Address
{
string city,country;
int pin;
public:
void setAddress(int p, string c, string co)
{
    pin = p;
    city = c;
    country = co;
}
int getPin()
{
    return pin;
}
string getCity()
{
    return city;
}
string getCountry()
{
    return country;
}
~Address()
{
    cout<<"Destructor called for Address object with city: "<<city<<" and country: "<<country<<endl;
}

};

class Product
{
    int id;
    string name;

public:
void setProduct(int id,string n)
{
    this->id = id;
    this->name = n;
}
int getId()
{
    return id;
}
string getName()
{
    return name;
}

~Product()
{
    cout<<"Destructor called for Product object with id: "<<id<<" and name: "<<name<<endl;
}
};

class Order
{
    int order_id;
    string status;
    Date order_date;
    Address delivery_address;
    Product product;
public:
    void setorder(int order_id,string status,Date order_date,Address delivery_address,Product product)
    {
        this->order_id = order_id;
        this->status = status;
        this->order_date = order_date;
        this->delivery_address = delivery_address;
        this->product = product;
    }
    int getOrderId()
    {
        return order_id;
    }
    string getStatus()
    {
        return status;
    }
    Date getOrderDate()
    {
        return order_date;
    }
    Address getDeliveryAddress()
    {
        return delivery_address;
    }
    Product getProduct()
    {
        return product;
    }
    // ~Order()
    // {
    //     cout<<"Destructor called for Order object with order_id: "<<order_id<<" and status: "<<status<<endl;
    // }
};

int main()
{
    
}