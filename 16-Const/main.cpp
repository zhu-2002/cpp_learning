/*===================================================
 * Cpp在线参考手册:https://cppreference.cn/
 *===================================================
 * 16.Const与不可变对象.
 *==================================================
 */

#include <iostream>
using namespace std ;
#include "cat.h"

int main(int argc, char *argv[])
{
    cout<<"==================== begin ===================="<<endl;



    const Cat cat1("moon",3);

    // const object 只能调用const method
    // cat1.get_name();

    // const 实例调用const方法，不可改变成员变量
    // cat1.age() += 1 ;
    cat1.print_object();

    Cat cat2("sun",3);
    cat2.name() = "sunny" ;
    cat2.age() += 1 ;
    cat2.print_object();



    cout<<"===================== end ====================="<<endl;
    return 0 ;
}