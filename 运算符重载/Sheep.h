#pragma once
class Pig;
class Cow;
class Sheep
{
public:
	Sheep(int again=0);

	int getAgain() const;
	
	//Ст+Ст
	Pig operator+(const Sheep& sheep);
	//Ст+ЕЈ
	Pig operator+(const Cow& cow);

	friend Pig operator+(Cow& cow, Sheep& sheep);
private:
	int again;
};

