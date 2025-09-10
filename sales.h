#pragma once

#ifndef LAPRAIRIE_SALES_H
#define LAPRAIRIE_SALES_H

#include <string>
#include <vector>

using namespace std;

struct Sale
{
	string month = "";
	double amount = 0;
};

// custom exceptions
struct SalesFileNotFound
{
	string message = "";
};

struct InvalidMonthException 
{ 
        string message = "";
};

string to_lower_case(string str);
string to_sentence_case(string str);
void print_menu();
bool is_valid_month(string month);
string get_month();
double get_amount();
void load_sales_from_file(vector<Sale>& sales);
void view_sales(string month, vector<Sale> sales);
void edit_sales(string month, double amount, vector<Sale>& sales);
void display_summary(vector<Sale> sales);
void handle_command(string command, vector<Sale>& sales);

#endif //LAPRAIRIE_SALES_H
