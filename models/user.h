#ifndef _USER_H
#define _USER_H

#include <string>
#include "cart.h"

class user {
private:
	int userid;
	string name;
	string address;
	cart* cart;

public:

	user(int userid, const string& name, const string& address) {
		this->userid = userid;
		this->name = name;
		this->address = address;
		cart = new cart();
	}

	~user() {
		delete cart;
	}

	void setname(const string& st) {
		this->name = st;
	}

	string getname() const{
		return name;
	}

	void setaddress(const string& addr) {
		this->address = addr;
	}
	
	string getaddress() const{
		return address;
	}

	cart* getcart() const{
	return cart;
	}
};