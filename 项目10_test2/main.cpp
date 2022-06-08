#include <iostream>
#include <Windows.h>
#include "Automobile.h"

int main(void) {
	{
		Automobile cf("´º·ç","250SR",21999,0 );
		cout << cf.describe() << endl;
	}

	system("pause");

	return 0;
}