#ifndef TOMOTO_APP_H
#define TOMOTO_APP_H

#include <vector>
#include <string>
#include "models/user.h"
#include "models/resturent.h"
#include "models/cart.h"
#include "managers/resturentmanager.h"
#include "managers/ordermanager.h"
#include "strategies/Ipaymentstrategy.h"
#include "strategies/upistrategy.h"
#include "factories/noworderfactory.h"
#include "factories/scheduleorderfactory.h"
#include "services/notificationservice.h"
#include "utils/timeutils.h"
using namespace std;

class TomotoApp {
public:
	TomotoApp() {
		intializeResturents();
	}

	void intializeResturents() {
		resturent* r1 = new resturent("bikener", "delhi");
		r1->addmenuitem(menuitem("p1", "burger", 100));
		r1->addmenuitem(menuitem("p2", "pizza", 200));


		resturent* r2 = new resturent("dominos", "delhi");
		r2->addmenuitem(menuitem("p1", "burger", 100));
		r2->addmenuitem(menuitem("p2", "pizza", 200));
		r2->addmenuitem(menuitem("p3", "pasta", 300));


		resturent* r3 = new resturent("Saravana Bhavan", "cheenai");
		r3->addmenuitem(menuitem("p1", "dosa", 100));
		r3->addmenuitem(menuitem("p2", "idly", 200));
		r3->addmenuitem(menuitem("p3", "vada", 300));


		ResturentManager* rm = resturentmanager::getinstance();
		rm->add_resturent(r1);
		rm->add_resturent(r2);
		rm->add_resturent(r3);

	}


	vector<resturent*> searchresturent(const string& location) {
		return rm::getinstance()->searchbyloc(location);
	}

	void selectresturent(user* u, resturent* r) {
		cart* c = u->getcart();
		c->setresturenttocart(r);
	}

	void additemstocart(user* u, const string& itemcode) {
		resturent* res = u->getcart()->getresturenttocart();

		if (!res) {
			cout << "Please select a resturent first.   " << endl;
			return;
		}

		for (const auto& item : res->getmenu()) {
			if (item.getcode() == itemcode) {
				u->getcart()->addItem(item);
				break;
			}
		}
	}

	order* checkoutnow(user* user, const string& orderType, PaymentStrategy* paymentStrategy) {
		return checkout(user, orderType, paymentstrategy, new noworderfactory());
	}

	order* checkoutscheduled(user* user, const string& orderType, PaymentStrategy* paymentStrategy, const string& scheduledTime) {
		return checkout(user, orderType, paymentstrategy, new scheduleorderfactory(scheduledTime));
	}


	order* checkout(user* user, const string& orderType, paymentstrategy* paymentstrategy, Iorderfactory* orderfactory) {
		if (user->getcart()->isEmpty())
			return nullptr;

		cart* usercart = user->getcart();
		resturent* orderedRestaurent = usercart->getresturenttocart();
		vector<menuitem> itemsordered = usercart->getcartitems();
		double totalcost = usercart->totalcost();

		order* order = orderFactory->createorder(user, usercart, orderedResturent, itemsordered, paymentstrategy, totalcost, ordertype);
		ordermanager::getInstance()->addorder(order);

		return order;
	}


	void payorder(user* user, order* order) {
		bool ispaymentsuccess = order->processpayment();

		if (ispaymentsuccess) {
			notificationservice* notification = new notificationservice();
			notification->notify(order);
			user->getcart->clear();
		}
	}


	void printusercart(user* user) {
		cout << "Items in cart: " << endl;
		cout << "--------------------------------------" << endl;
		for (const auto& item : user->getcart()->getItems()) {
			cout << item.getcode() << " : " << item.getname() << " : $ " << item.getprice() << endl;
		}

		cout << " -----------------------------------" << endl;
		cout << "Grand total  : $  " << user->getcart()->gettotalcost() << endl;
	}

};
#endif // TOMATO_APP_H