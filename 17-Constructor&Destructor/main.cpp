/*===================================================
 * Cpp在线参考手册:https://cppreference.cn/
 *===================================================
 * 17.构造函数和析构函数.
 *===================================================
 */

#include <iostream>
using namespace std ;
#include "product.h"

bool compare(const product &p1, const product &p2)
{
    return *(p1.get_years()) > *(p2.get_years()) ? true : false ;
}
int main(int argc, char *argv[])
{
    cout<<"==================== begin ===================="<<endl;
    // 17.1 构造函数与析构函数
    // 构造函数与析构函数是一种特殊的方法。
    // 构造函数在创建类的实例时调用。
    // 析构函数在销毁类的实例时调用：
    //      1.作用域结束自动销毁
    //      2.调用delete
    // 构造函数中如果分配了堆空间，在析构函数中需要销毁
    //
    // product p1("Box","Joy",2);
    // p1.print();
    // product p2 ;
    // p2.print();

    // 17.2 exolicit关键字
    // Cpp是默认开启了隐式转换
    // 要关掉类的隐式转换需要使用explicit关键字修饰构造函数
    //
    // string s1 = "test" ;
    // cout << compare(p1,s1) << endl;


    // 17.3 拷贝构造函数和深拷贝
    // 拷贝构造函数在创建对象时，是同一类中创建的对象来初始化新创建的对象
    // 用处：
    //  - 创建新的对象
    //  - 函数传参
    //  - 复制对象
    //
    // product p1("Box","Joy",2);
    // product p2(p1);
    // p1.print();
    // p2.print();

    // 17.4 Move构造函数
    // Move Constructor 从一些临时值获取数据
    // 在构造函数中用&&修饰
    // 调用时使用std::move来表示调用Move Constructor 
    //


    cout<<"===================== end ====================="<<endl;
    return 0 ;
}