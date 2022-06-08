#include "Database.h"

#define BOY_FLIE "boys.txt"
#define GIRL_FILE "girls.txt"
Database::Database(void)
{
}

//初始化， 从文件中读取数据信息， 来初始化用户数据

void Database::init(){
	initBoysFromFile();
	initGirlsFromFile();
}

void Database::initBoysFromFile(){
	ifstream stream;
	stream.open(BOY_FLIE);

	if(!stream.is_open()){
	cout<<"===输入基础用户【男嘉宾】数据===" << endl;
	Boy::inputBoys(this->boys);
	//Boy::inputBoys(boys);
	saveBoys();
	stream.close();

	return;
	}
	while(1){
		string line;
		char name[64]="";
		int salary;
		int age;
		getline(stream,line);
		if(stream.eof()){
			break;
		}

		int ret=sscanf_s(line.c_str(),"性别:男 姓名：%s 薪资:%d 年龄:%d",name,sizeof(name),&salary,&age);//有问题
		if(ret<0){
			cout<<"男嘉宾数据库格式匹配失败"<<endl;
			exit(1);
		}
		boys.push_back(Boy(age,string(name),salary));
	}
	stream.close();
}

void Database::initGirlsFromFile(){
	ifstream stream;
	stream.open(GIRL_FILE);

	if(!stream.is_open()){
	cout<<"===输入基础用户【女嘉宾】数据===" << endl;
	Girl::inputGirls(this->girls);
	//Boy::inputBoys(boys);
	saveGirls();
	stream.close();
	return;
	}
	while(1){
		string line;
		char name[64]="";
		int yanzhi;
		int age;
		getline(stream,line);
		if(stream.eof()){
			break;
		}
		int ret=sscanf_s(line.c_str(),"性别:女 姓名：%S 颜值:%d 年龄:%d",name,sizeof(name),&yanzhi,&age);
		if(ret<0){
			cout<<"女嘉宾数据库格式匹配失败"<<endl;
			exit(1);
		}
		girls.push_back(Girl(age,string(name),yanzhi));
	}
	stream.close();
}

void Database::saveBoys(){
	ofstream stream;
	stream.open(BOY_FLIE);
	if(!stream.is_open()){
		cout<<BOY_FLIE<<"写入失败！"<<endl;
		exit(1);
	}
	for(int i=0;i<boys.size();i++){//<= 应改为< 
		stream <<boys[i].description()<<endl;
	}
	stream.close();
}

void Database::saveGirls(){
	ofstream stream;
	stream.open(GIRL_FILE);
	if(!stream.is_open()){
		cout<<GIRL_FILE<<"写入失败！"<<endl;
		exit(1);
	}
	for(int i=0;i<girls.size();i++){
		stream <<girls[i].description()<<endl;
	}
	stream.close();
}

void Database::autoPair(){
	cout<<endl<<"自动配对结果："<<endl;
	string line(100,'-');
	cout<<line<<endl;
	for (int i = 0; i < boys.size(); i++) {
		for (int j = 0; j < girls.size(); j++) {
			if (boys[i].satisfied(girls[j]) &&
				girls[j].satisfied(boys[i])) {
				cout << boys[i].description() <<endl;
				cout<<girls[i].description()<<endl;
				cout<<line<<endl;
			}
		}
	}
}

void Database::print(){

	cout<<"男嘉宾信息："<<endl;
	for(int i=0;i<boys.size();i++){
		cout<<boys[i].description()<<endl;
	}

	cout<<"女嘉宾信息："<<endl;
	for(int i=0;i<girls.size();i++){
		cout<<girls[i].description()<<endl;
	}
}

Database::~Database(void)
{
}
