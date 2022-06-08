#pragma once
#include <string>
#include <vector>

using namespace std;
typedef enum gender {
	MAN,
	WOMAN
}gender_t;
class Human
{
public:
	Human();
	Human(const string& name, gender_t gender, int age);

	string getName() const;
	int getAge() const;
	//gender getGender();
	gender getGender() const;
	Human* getlover() const;
	vector<Human*> getFriends() const;

	string describe() const;

	void marry(Human& other);		 //结婚
	void divorce();					 //离婚
	void addFriends(Human& other);   //交朋友
	void delFriend(Human& other);	//断交
	

private:
	string name;
	int age;
	gender_t gender;		//性别
	Human* lover;			//爱人
	vector<Human*> friends;	//朋友

};

