/*===================================================
 * Cpp在线参考手册:https://cppreference.cn/
 *===================================================
 * 18.友元函数&友元类.
 *===================================================
 */

#include <iostream>
#include "Cat.h"
#include "Master.h"
using namespace std ;

void cat_info(const Cat &c)
{
    cout << "Cat name: " << c.name << ", age: "<< c.age << endl;
}

// 运算符重载
ostream &operator<<(ostream &out, Cat &c)
{
    out << "Cat name: " << c.name << ", age: "<< c.age << endl;
    return out ;
}

int main(int argc, char *argv[])
{
    cout<<"==================== begin ===================="<<endl;
    // 友元函数是定义在类外面的函数，它不属于任何类，但需要在友元的名称前加上friend关键字
    //
    Cat c1("mini",2);
    // cat_info(c1);

    // 友元类
    // cout<<"--------------------------------------"<<endl;
    // Master m1;
    // m1.cat_info(c1);

    // 运算符重载
    cout << c1 ;


    cout<<"===================== end ====================="<<endl;
    return 0 ;
}