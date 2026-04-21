#ifndef HEADER_H
#define HEADER_H

#include <iostream>
#include <cstring>
#include <iomanip>
#include <fstream>
#include"global.h"
#include<windows.h>


using namespace std;

 class person{
	protected:
	char Username[10];
	char username[6][10];
	char Password[10];
	char password[6][10];
	public:
	virtual void identify(){}
	~person(){}

 };


class stock
{
protected:
	int dish_num[15];
	int quantity[15];
	int Quantity[15];
	char Dishname[15];
	char dishname[16][19];
	int Price[15];
	int price[15];
	int num_of_dishes;

public:
    stock()
	{
		num_of_dishes=15;
	}
	void menu();
	void order_menu(char,int);
	void search(char);
	int searching_bill();
	void Stocks();
	
};


class Admin:public stock,public person
{
private:
	
	
	char password1[5][5];
	char username1[10][10];
	

public:
	void identify();
	void add_user();
	void remove_student();
	void add_employee();
	void remove_employee();
	void schedule_handle();
	void remove_dish();
	void complain_a();
	void complain_b();
	void add_item();
	void best_seller();
	void reading();
	void update(int);
	
};
class Employee:public stock,public person
{
public:
	void identify();
	void take_order(char[]);
	void complain(char[]);
	
};
class Student: public stock,public person
{
private:
	
	char schedule;
	char O_S_from_menu;
	int option;


public:
	void identify();
	void Complain();
	
};




#endif // HEADER_H
