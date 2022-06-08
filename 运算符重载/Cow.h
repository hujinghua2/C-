#pragma once

class Pig;
class Sheep;
class Cow
{
public:
	Cow(int again=0);
	int getAgin() const;

	friend Pig operator+(Cow& cow, Sheep& sheep);
	friend Pig operator+(Cow& cow1, Cow& cow2);
	//Pig operator+(const Cow& cow);
	//Pig operator+(const Sheep& sheep);
private:
	int again;
};

