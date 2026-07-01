#ifndef RESTURENT_MANAGER_H
#define RESTURENT_MANAGER_H

#include< ../models/resturent.h>

class resturentmanager {
private:
	vector<resturent*> resturents;
	static resturentmanager* instance;

	resturentmanager() {
	}
public:
	// no  intialization of instance in constructor because we want to create instance only when it is required


	static resturentmanager* getinstance() {
		if (instance != nullptr) {
			return instance;
		}
		else if (instance == nullptr) {
			instance = new resturentmanager();
		}
		return instance;
	}

	void add_resturent(resturent* r) {
		returents.push_back(r);
	}

	vector<resturent*> searchbyloc(string loc) {
		vector<resturent*> r;
		transform(loc.begin(), loc.end(), loc.begin(), ::tolower);
		for (auto val : resturents) {
			string r1 = val->getloc();
			transform(r1.begin(), r1.end(), r1.begin(), ::tolower);

			if (r1 == loc) {
				r.push_back(val);
			}
		}
		return r;
	}
};

resturentmanager* resturentmanager::instance = nullptr;

#endif // !RESTURENT_MANAGER_H