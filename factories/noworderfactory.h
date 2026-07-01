#ifndef NOW_ORDER_FACTORY_H
#define NOW_ORDER_FACTORY_H

#include<Iorderfactory.h>
#include<.../models/user.h>
#include<..../models/cart.h>
#include<.../models/resturent.h>
#include<... /models/menuitem.h>
#include<.../strategies/Ipaymentstrategy.h>
#include<.../models/deliveryorder.h>
#include<.../models/pickuporder.h>
#include<.../utils/time.h>


class noworderfactory : public Iorderfactory {
public:
	order* createorder(user* user, cart* cart, resturent* resturent, const vector<menuitem>& menuItems, paymentstrategy* paymentstrategy,
		double totalcost, const string& ordertype) override{
		order* order = nullptr;

		if (ordertype = "delivery") {
			order = new deliveryorder();
			order->setuseraddress(user->getaddress());
		}
		else if (ordertype = "pickup") {
			order = new pickuporder();
			order->setpickupaddress(resturent->getloc());
		}

		order->setuser(user)
		order->setresturent(resturent);
		order->setmenuitem(menuItems);
		order->setpaymentstrategy(paymentstrategy);
		order->settimestamp(time::getcurrenttime());
		order->settotal(totalcost);
		return order;
	}
};