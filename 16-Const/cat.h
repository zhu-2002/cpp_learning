//
// Created by Zenos on 2026-11-15.
//

#ifndef CPP_LEARNING_CAT_H
#define CPP_LEARNING_CAT_H

#include <iostream>
#include <string>

using namespace std ;

class Cat
{
public:

    Cat();
    Cat(string name, int age);
    // void set_name(string name);
    // string get_name();
    // void set_age(int age);
    // int get_age();

    // 可变实例调用非const方法
    // 不可变实例调用const方法
    string &name()
    {
        return this->cat_name ;
    }

    // 前一个const代表返回值不可变
    // 后一个const代表成员函数不可变，不能修改this指向对象的非mutable成员变量
    const string &name() const
    {
        return this->cat_name ;
    }

    int& age()
    {
        return this->cat_age ;
    }

    const int& age() const
    {
        return this->cat_age ;
    }

    void print_object() const ;

private:
    string cat_name ;
    int cat_age ;
    // const
    // 被mutable关键字标记的属性可以在const方法中进行修改
    mutable int cnt{0};
};


#endif //CPP_LEARNING_CAT_H
