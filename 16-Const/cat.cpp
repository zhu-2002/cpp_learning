//
// Created by Zenos on 2026-11-15.
//

#include "cat.h"

Cat::Cat()
{

}

Cat::Cat(string name, int age)
{
    this->cat_name = name;
    this->cat_age = age;
}


/*void Cat::set_name(string name)
{
    this->name = name;
}

string Cat::get_name()
{
    return this->name ;
}

void Cat::set_age(int age)
{
    this->age = age;
}

int Cat::get_age()
{
    return this->age ;
}*/

void Cat::print_object() const
{
    this->cnt += 1 ;

    cout << "Cat("<< this <<") name: "<<this->cat_name <<", age: "<< this->cat_age << endl;
    cout << "Cat("<< this <<") "<<this->cat_name <<" call count: " << this->cnt << endl;
}
