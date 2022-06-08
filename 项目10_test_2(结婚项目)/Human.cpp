#include "Human.h"
#include <sstream>

Human::Human() {
	name = "未知";
	age = NULL;

}

Human::Human(const string& name, gender_t gender, int age)
{
	this->name = name;
	this->gender = gender;
	this->age = age;
}

string Human::getName() const {
	return name;
}

int Human::getAge() const {
	return age;
}

gender_t Human::getGender() const{
	return gender;
}

Human* Human::getlover() const{
	return lover;
}

vector<Human*> Human::getFriends() const {
	return friends;
}

string Human::describe() const{
	stringstream ret;

	ret << "姓名:" << getName() << "-年龄:" << getAge() << "-性别:" << (getGender()==WOMAN ? "女":"男");

	return ret.str();
}

void Human::marry(Human& other) {
	if (this->gender == other.gender) {
		return;
	}

	this->lover = &other;
	other.lover = this;
}

void Human::divorce() {
	if (this->lover == NULL) {
		return;
	}

	lover->lover = NULL;
	lover = NULL;
}

void Human::addFriends(Human& other) {
	friends.push_back(&other);
}

void Human::delFriend(Human& other) {
	for (auto it = friends.begin(); it != friends.end();) {
		if (*it == &other) {
			it=friends.erase(it);
		}
		else {
			it++;
		}
	}
}