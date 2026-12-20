//
// Created by Zenos on 2026-12-20.
//

#ifndef CPP_LEARNING_PRODUCT_H
#define CPP_LEARNING_PRODUCT_H

#include <iostream>
#include <string>

using namespace std ;

class product
{
public:
    // 要关掉类的隐式转换需要使用explicit关键字修饰构造函数
    explicit product();
    explicit product(string name);
    explicit product(string name, string category);
    explicit product(string name, string category, int years);
    // 拷贝构造函数
    explicit product(const product &p) ;
    // move构造函数
    int *move_years();
    ~product();

    // setter
    void set_name(const string &name){this->name = name ;}
    void set_category(const string &category){this->category = category ;}
    void set_years(int years){*(this->years) = years ;}

    // getter
    const string &get_name() const { return this->name ;}
    // ↑ 第1个const：修饰返回值        ↑ 第2个const：修饰成员函数
    const string &get_category() const { return this->category ;}
    int *get_years() const {return this->years ; }

    void print();

private:
    string name{};
    string category{};
    int *years{};
};


#endif //CPP_LEARNING_PRODUCT_H
