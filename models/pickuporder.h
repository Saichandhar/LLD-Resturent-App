#ifndef pickup_order_H
#define pickup_order_H

#include "order.h"

class pickuporder : public order {
private:
	string resaddress;
	string ordertype;

public:
	pickuporder() {
		this->resaddress = "";
	}

	string gettype() const override{
		ordertype = "pickup";
		return ordertype;
	}

	void setpickupaddress(const string& addr) {
		this->resaddress = addr;
	}

	string getpickupaddress() const{
		return resaddress;
	}
};

#endif