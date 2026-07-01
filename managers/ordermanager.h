#ifndef ORDER_MANAGER_H
#define ORDER_MANAGER_H

#include<../models/order.h>

class ordermanager {
private:
	vector<order*> orderlist;
	static ordermanager* instance;

public:
	//not intializing instance in constructor because we want to create instance only when it is required
	ordermanager() {
		
	}

	static ordermanager* getInstance() {
		if (instance != nullptr) {
			return instance;
		}
		else if (instance == nullptr) {
			return new ordermanager();
		}
	}

	void addorder(order* o) {
		orderlist.push_back(o);
	}

	void listorder() {

		for (auto or : orderlist) {
			cout << order->getType() << "order for" << order->getname() 
				<<"| Total:   " << order->getTotal() 
				<< "| At: " << order->getscheduled() << endl;
		}

	}
};


ordermanager* ordermanager::instance = nullptr;

#endif // !ORDER_MANAGER_H