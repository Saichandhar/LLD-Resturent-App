#include <iostream>
#include "TomotoApp.h"

using namespace std;

int main()
{
   TomotoApp* tomato = new TomotoApp();

	user* user = new user(101, "Adithi", "Delhi");
	cout << "User   :" << user->getName() << "is active. " << endl;

	vector<resturent*> resturentlist = tomato->searchresturents("Delhi");
	

	if (resturentlist.empty()) {
		cout << "No resturent found! " << endl;
		return 0;
	}
	cout << "Found resturents :" << endl;

	for (auto restaurent : resturentlist) {
		cout << " -  " << restaurent->getName() << endl;
	}


	tomato->selectedresturent(user, restaurentlist[0]);

	cout << "selected resturent:   " << resturentlist[0]->getname() << endl;


	tomato->addcart(user, "P1");
	tomato->addcart(user, "P2");

	tomato->printusercart(user);

	order* order = tomato->checkoutnow(user, "delivery", new CreditCardPaymentStrategy("1234-5678-9012-3456", "12/25", "123"));

	tomato->payorder(user, order);

	delete tomato;
	delete user;

	return 0;
}