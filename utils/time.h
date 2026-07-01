#ifndef TIME_H
#define TIME_H

class time {
public:
	static string getcurrenttime() {
		time_t t = time(0);
		char* ch = ctime(&t)
			string s(ch);
		return s;
	}
}