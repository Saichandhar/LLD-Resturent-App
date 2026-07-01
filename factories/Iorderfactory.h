#ifndef _IORDERFACTORY_H
#define _IORDERFACTORY_H

#include<.../models/user.h>
#include<..../models/cart.h>
#include<.../models/resturent.h>
#include<... / models / menuitem.h>
#include<.../strategies/Ipaymentstrategy.h>
#include<.../models/deliveryorder.h>
#include<.../models/pickuporder.h>

class Iorderfactory {
public:

	virtual createorder(user* user, cart* cart, resturent* resturent, const vector<menuitem>& menuItems, paymentstrategy* paymentstrategy,
		double totalcost, const string& ordertype) = 0;
	virtual ~Iorderfactory() {}

};

#endif