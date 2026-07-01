#ifndef _RESTURENT_H
#define _RESTURENT_H

#include "menuitem.h"

class resturent {
private:
    static int nextresturentId;
    int resturentId;
    string resturentName;
    string loc;
    vector<menuitem> menu;

public:
    resturent(const string& resturentName, const string& loc) {
        this->resturentId = ++nextresturentId;
        this->resturentName = resturentName;
        this->loc = loc;
    }

    ~resturent() {
        //cout << "destroying resturent:   " << this->resturentName << "   and clearing its menu "<<endl;
        menu.clear();
    }

    void setloc(const string& loc) {
        this->loc = loc;
    }

    string getloc() const {
        return this->loc;
    }

    string getresturentName() const {
        return this->resturentName;
    }

    void setresturentName(const string& resturentName) {
        this->resturentName = resturentName;
    }

    void addmenuitem(const menuitem& item) {
        menu.push_back(item);
    }

    const vector<menuitem>& getmenu() const {
        return menu;
    }
};

int resturent::nextresturentId = 0;

#endif // !RESTURENT_H
