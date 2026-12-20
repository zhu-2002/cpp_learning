//
// Created by Zenos on 2026-12-20.
//

#include "product.h"

product::product()
{
    cout << "Constructor Version 1" << endl;
}

product::product(string name) : product(name,"")
{
    cout << "Constructor Version 2" << endl;

}

product::product(string name, string category) : product(name,category,0)
{
    cout << "Constructor Version 3" << endl;

}

product::product(string name, string category, int years) : name(name), category(category), years(new int (years))
{
    cout << "Constructor Version 4" << endl;

}


// 浅拷贝
// product::product(const product& p) : name(p.get_name()), category(p.get_category()), years(p.get_years())
// {
//
// }

// 深拷贝
product::product(const product& p) : name(p.get_name()), category(p.get_category()), years(new int(*p.get_years()))
{

}

int* product::move_years()
{
    int *new_years{years} ;
    years = nullptr ;
    return new_years ;
}

product::~product()
{
    cout << "Destructor Version 1" << endl;
    delete years ;
}


void product::print()
{
    cout << "Product: "<< this
         << ", name: "<< this->name
         << ", category: "<< this->category
         << ", years: "<< *(this->years)
         << ", years address: "<< this->years
         << endl;
}