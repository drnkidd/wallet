#include <iostream>

using namespace std;

class Wallet
{
private:
	unsigned int money;

public:
	Wallet(unsigned int money)
	{
		this->money = money;
	}
};

void pay(Wallet wallet)
{
	cout << "Успешная опата!" << endl;
}

int main()
{
	setlocale(LC_ALL, "RU");

	pay(400);
	return 0; // с explict не сработало, он запрещает подобные преобразования
}