#include <iostream>
#include <Windows.h>
#include <vector>
#include "Human.h"

using namespace std;
int main(void) {
	Human xy("萧炎", MAN, 18);
	Human xxe("萧薰儿", WOMAN, 17);
	Human mds("美杜莎", WOMAN, 17);
	Human yl("药老", MAN, 9999);
	Human hbd("海波东", MAN, 99);

	xy.marry(mds);
	Human* who = xy.getlover();
	//test结婚
	cout << xy.getName() << "的老婆是:" << who->describe() << endl;
	cout << who->getName() << "的老公是:" << who->getlover()->describe() << endl;

	cout << xy.getName() << "的老婆是:" << xy.getlover()->describe() << endl;
	cout << xy.getlover()->getName() << "的老公是:" << xy.getlover()->getlover()->describe() << endl;
	//离婚
	xy.divorce();
	if (xy.getlover() == NULL) {
		cout << "离婚成功!" << endl;
	}
	//在婚
	xy.marry(xxe);
	Human* who1 = xy.getlover();
	cout << xy.getName() << "的老婆是:" << who1->describe() << endl;
	cout << who1->getName() << "的老公是:" << who1->getlover()->describe() << endl;
	//交朋友
	xy.addFriends(yl);
	xy.addFriends(hbd);
	vector<Human*>friends = xy.getFriends();
	cout << xy.getName() << "的朋友" << endl;
	for (int i = 0; i < friends.size(); i++) {
		cout << friends[i]->describe() << endl;
	}
	//绝交
	xy.delFriend(hbd);
	friends = xy.getFriends();
	cout << xy.getName() << "的朋友" << endl;
	for (int i = 0; i < friends.size(); i++) {
		cout << friends[i]->describe() << endl;
	}

	cout << xy.getName() << xy.getAge() << (xy.getGender()==MAN ?"男":"女") <<"老婆:" << xy.getlover()->describe() << endl;
	system("pause");
	return 0;
}