//
// Created by Zenos on 2026-12-21.
//

#ifndef CPP_LEARNING_CAT_H
#define CPP_LEARNING_CAT_H

#include <iostream>
#include <string>

using namespace std ;

class Cat
{
    // 友元函数
    friend void cat_info(const Cat &c) ;
    friend ostream &operator<<(ostream &out, Cat &c) ;
    // 友元类
    friend class Master ;

public:
    Cat();
    Cat(const string &name, const int &age);

private:
    string name ;
    int age ;

};


#endif //CPP_LEARNING_CAT_H
