#ifndef _ORDER_H
#define _ORDER_H

#include <iostream>
#include <string>
#include <vector>
#include <user.h>
#include <resuturent.h>
#include <menuitem.h>
#include <.../strategies/paymentstrategies.h>
#include<.../utils/time.h>

class order {
protected:
	static int nextorderid;
	int orderid;
	user* user;
	resturent* res;
	vector<menuitem> items;
	Ipaymentstrategy* strategy;
	double total;
	string scheduled;

	order() {
		orderid = ++nextorderid;
		total = 0.0;
		res = nullptr;
		strategy = nullptr;
		user = nullptr;
		scheduled = "";
	}
	virtual ~order() { delete Ipaymentstrategy; }

	virtual string gettype() const = 0;

	int getorderid() const {
		return orderid;
	}

	void setuser(user* u) {
		this->user = u;
	}
	user* getuser() {
		return this->user;
	}

	void setresturent(resturent* r) {
		resturent = r;
	}

	resturent* getresturent() const{
		return resturent;
	}

	void setitems(vector<menuitem>& it)
	{
		int total = 0;
		for(auto &item : it) {
			total += item.getprice();
		}
	}

	const vector<menuitems>& getitems() const{
		return items;
	}

	void settotal(double t) {
		this->total = t;
	}

	double gettotal() {
		return this->total;
	}

	void setmenuitem(menuitem* item) {
		this->items.push_back(item);
	}

	vector<menuitem> getmenuitem() {
		return this->items;
	}

	void setpaymentstrategy(paymentstrategy* p) {
		this->strategy = p;
	}

	void settimestamp(const string& tim) {
		this->scheduled = tim;
	}

	string gettimestamp(string tim) const{
		return this->scheduled;
	}

	processpayment() {}

	//checkout() {}
};

int order::nextorderid = 0;
#endif // !_ORDER_H
