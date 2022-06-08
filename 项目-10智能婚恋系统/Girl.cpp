#include <sstream>
#include <iomanip>
#include "Girl.h"
#include "Boy.h"


Girl::Girl() {
	name = { "未知" };
	age = { NULL };
	yanzhi = { NULL };
}

Girl::Girl(string name, int age, int yanzhi) :Human(name, age) {
	this->yanzhi = yanzhi;
}


int Girl::getYanzhi() const {
	return yanzhi;
}

bool Girl::operator>(const Girl& girls)
{
	return yanzhi>girls.yanzhi;
}

ostream& Girl::operator<<(ostream& os)
{
	os << "性别:女" << "\t" << "姓名:" << setw(3) << setiosflags(ios::left) << name << "\t" << "年龄:" << setw(3) << setiosflags(ios::left) << age << "\t" << "颜值:" << setw(3) << setiosflags(ios::left) << yanzhi;
	return os;
}

string Girl::description() const {
	stringstream ret;

	//ret << name << "-女-年龄:" << age << "-颜值:" << yanzhi;
	ret << "性别:女" << "\t" << "姓名:" << setw(3) << setiosflags(ios::left) << name << "\t" << "年龄:" << setw(3) << setiosflags(ios::left) << age << "\t" << "颜值:" << setw(3) << setiosflags(ios::left) << yanzhi;

	return ret.str();
}

bool Girl::satisfied(const Boy& s)const {
	if (s.getSalary() >= yanzhi * YANZHI_YANZHI) {
		return true;
	}
	else {
		return false;
	}
}

void Girl::inputgirl(vector<Girl>& girls) {
	string name;
	int age;
	int yanzhi;
	int n = 1;

	while (true) {
		cout << "请输入第:" << n << "位小" << " " << "姐姐的年龄[输入0结束]:";
		cin >> age;
		if (age == 0) {
			//cout << "输完完毕" << endl;
			//system("pause");
			break;
		}
		cout << "请输入第:" << n << "位小" << " " << "姐姐的姓名:";
		cin >> name;
		cout << "请输入第:" << n << "位小" << " " << "姐姐的颜值:";
		cin >> yanzhi;

		girls.push_back(Girl(name, age, yanzhi));
		n++;
	}

}

void Girl::addittio(Girl& girls) {
	string name;
	int age;
	int yanzhi;
	cout << "请输入小姐姐的年龄:";
	cin >> age;

	cout << "请输入小姐姐的姓名:";
	cin >> name;

	cout << "请输入姐姐的颜值:";
	cin >> yanzhi;

	girls = Girl(name, age, yanzhi);
}

Girl::~Girl() {

}