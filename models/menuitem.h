#ifndef _MENUITEM_H
#define _MENUITEM_H

#include <string>
using namespace std;

class menuitem {
private:
	int id;
	std::string name;
	int price;

public:
	menuitem(const int& id, const string& name, int price) {

		this->id = id;
		this->name = name;
		this->price = price;
	}




	void setid(const int itemid) {
		this->id = itemid;
	}

	int getid() const {
		return this->id;
	}

	void setname(const string& item_name) {
		this->name = item_name;
	}

	string getname(const string& name) const {
		return this->name;
	}

	int setprice(int itemprice) {
		this->price = itemprice;
	}

	int getprice() const {
		return this->price;
	}

};

#endif // !_MENUITEM_H
