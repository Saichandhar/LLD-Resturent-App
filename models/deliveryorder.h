#ifndef DELIVERY_ORDER_H
#define DELIVERY_ORDER_H

#include "order.h"
#include<..../model/user.h>

class deliveryorder : public order {
private:
	user* user;
	string useraddress;
	string ordertype;

	deliveryorder() {
		this->useraddress = "";
	}

	string gettype() const override{
		ordertype = "delivery";
		return ordertype;
	}

	void setuseraddress(const string& address) {
		this->useraddress = address;
	}

	string getuseraddress() const{
		return useraddress;
	}
};


#endif 