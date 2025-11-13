#include <iostream>
#include <string>
using namespace std;


class Transport
{
protected:
	string name;
	string color;
	double speed;
	int pass;
public:
	Transport() { speed = 0.0; pass = 0; }
	Transport(string n, string col, double sp, int p)
	{
		name = n;
		color = col;
		speed = sp;
		pass = p;
	}
	string Getname()
	{
		return name;
	}
	void Setname(string n)
	{
		name = n;
	}

	string Getcolor()
	{
		return color;
	}
	void Setcolor(string col)
	{
		color = col;
	}

	double Setspeed()
	{
		return speed;
	}
	void Setspeed(double sp)
	{
		speed = sp;
	}

	int Getpas()
	{
		return pass;
	}
	void Setpass(int p)
	{
		pass = p;
	}

	void Print()
	{
		cout << "Name: " << name << "\tColor: " << color << "\tSpeed: " << speed << "\tPassanger: " << pass << endl;
	}
};



class Truck : public Transport
{
	double lifh;
public:
	Truck() { lifh = 0; }
	Truck(string n, string col, double sp, int p, double li)
	{
		name = n;
		color = col;
		speed = sp;
		pass = p;
		lifh = li;
	}
	void Print()
	{
		Transport::Print();
		cout << "\tLifting Height: " << lifh << endl;
	}
};



class Airplane : public Transport
{
	string type;
	int hours;
public:
	Airplane() { hours = 0; }
	Airplane(string n, string col, double sp, int p, string ty, int h)
	{
		name = n;
		color = col;
		speed = sp;
		pass = p;
		type = ty;
		hours = h;
	}
	void Print()
	{
		Transport::Print();
		cout << "\tType: " << type << "\tHours: " << hours << endl;
	}
};



class Ship : public Transport
{
	string oiltype;
	int hours_sea;
public:
	Ship() { hours_sea = 0; }
	Ship(string n, string col, double sp, int p, string ot, int hs)
	{
		name = n;
		color = col;
		speed = sp;
		pass = p;
		oiltype = ot;
		hours_sea = hs;
	}
	void Print()
	{
		Transport::Print();
		cout << "\tOilType: " << oiltype << "\tHours in the sea: " << hours_sea << endl;
	}
};





int main()
{
	Truck obj1("Volvo", "White", 120, 2, 25.5);
	Airplane obj2("Boeing", "Silver", 1100, 150, "Passenger", 12);
	Ship obj3("CMA", "Black", 50, 300, "Disel", 1000);

	obj1.Print();
	obj2.Print();
	obj3.Print();
}
