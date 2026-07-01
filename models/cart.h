#ifndef _CART_H
#define _CART_H

#include <iostream>
#include <vector>
#include <string>
#include "menuitem.h"
#include "resturent.h"


class cart {

private:
	vector<menuitem> cartitems;
	resturent* selectedresturent;

public:

	cart() {
		selectedresturent = nullptr;
		//no cartitems intilisation....
	}

	void setresturenttocart(resturent* r) {
		this->selectedresturent = r;
	}

	resturent* getresturenttocart() {
		return selectedresturent;
	}

	void addtocart(const menuitem& it) {
		if (selectedresturent == nullptr) {
			cout << "Please add resturent before adding items ......" << endl;
			return;
		}
		cartitems.push_back(it);
		cout << "item added into the cart......." << endl;
		return;
	}


	const vector<menuitem> getcartitems() const {
		return cartitems;
	}

	double totalcost() const{
		double total = 0;
		if (cartitems.size() == 0) {
			cout << "cart size is 0 ........." << endl;
			return 0;
		}
		for (const auto& item : cartitems) {
			total += item.getprice();
		}
		return total;
	}


	bool isempty() {
		return cartitems.size() == 0 ? true : false;
	}

	void clear() {
		cartitems.clear();
		selectedresturent = nullptr;
	}

};

#endif // !_CART_H