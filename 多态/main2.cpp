#include <iostream>
#include <Windows.h>

using namespace std;
class Father {//final不允许这个类在继承
public:
	virtual void funic1() { cout << "调用funic1" << endl; }
	virtual void funic2() { cout << "调用funic2" << endl; }
	virtual void funic3() { cout << "调用funic3" << endl; }
	void funic() { cout << "非虚函数" << endl; }
public:
	int x = 1000;
	int y = 2000;
	static int z;

};

class Son : public Father{
public:
	virtual void funic1() override;
	virtual void funic4() { cout << "调用funic1" << endl; }
	virtual void funic5() { cout << "调用funic2" << endl; }
	virtual void funic6() { cout << "调用funic3" << endl; }
	void funic() { cout << "非虚函数" << endl; }
public:
	int x = 1000;
	int y = 2000;
};

typedef void(*fun_t)(void);
int Father::z = 1;

int main2(void) {
	Father father;
	//含有虚函数的对象内存中,最先储存的就是虚函数列表
	cout << "对象地址:" << (int*)&father << endl;
	int* vptr = (int*)*(int*)&father;
	cout << "虚函数表指针vptr：" << vptr << endl;

	cout << "调用第1个虚函数: " << endl;
	((fun_t) * (vptr + 0))();

	cout << "调用第二个虚函数" << endl;
	((fun_t) * (vptr + 1))();

	cout << "调用第三个虚函数" << endl;
	((fun_t) * (vptr + 2))();

	cout << "第一个数据成员的地址" << endl;
	cout << &father.x << endl;
	cout << std::hex << (int)&father + 4 << endl;
	cout << "第一个数据成员的值" << endl;
	cout << std::dec << father.x << endl;
	cout << *(int*)((int)&father + 4) << endl;

	cout << "第二个数据成员的地址" << endl;
	cout << &father.y << endl;
	cout << std::hex << (int)&father + 8 << endl;
	cout << "第二个数据成员的值" << endl;
	cout << std::dec << father.y << endl;
	cout << *(int*)((int)&father + 8) << endl;

	cout << "sizeof(father)==" << sizeof(father) << endl;

	Father father2;
	Son son;
	cout << "father的虚函数表：";
	cout << *(int*)(*(int*)&father) << endl;

	cout << "father2的虚函数表：";
	cout << *(int*)(*(int*)&father) << endl;

	cout << "Son的虚函数表：";
	cout << *(int*)(*(int*)&son) << endl;

	system("pause");
	return 0;
}