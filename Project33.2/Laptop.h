#pragma once
class Laptop
{
private:
    char* model;
    char* color;
    double price;

public:
    Laptop(const char* m, const char* c, double p);
    ~Laptop();
    void Print();
};


