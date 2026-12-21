//
// Created by Zenos on 2026-12-21.
//

#ifndef CPP_LEARNING_MASTER_H
#define CPP_LEARNING_MASTER_H

#include <iostream>
#include <string>
#include "Cat.h"

using namespace std ;

class Master
{
public:
    Master() = default ;

    void cat_info(const Cat &c) const
    {
        cout << "Cat name: " << c.name << ", age: "<<c.age

        << endl;
    }
private:


};


#endif //CPP_LEARNING_MASTER_H
