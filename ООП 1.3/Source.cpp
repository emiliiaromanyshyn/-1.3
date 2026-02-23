//Source.cpp
#include "Header.h"

#include <string>        
#include <sstream> 
#include <iostream>
using namespace std;


void LongLong::Init(long h, long l) {
	high = h;
	low = l;
}

void LongLong::Read() {
	std::cout << "Enter high and low parts:";
	std::cin >> high >> low;
}
void LongLong:: Display() const {
	std::cout << "High:" << high << "Low:" << low << endl;

}
std::string LongLong::toString() const {
	std::stringstream sout;
	sout << "High:" << high << std::endl
		<<"Low:" << low;
		return sout.str();
}

long LongLong::getHigh() const {
	return high;
}
long LongLong::getLow() const {
	return low;
}

bool LongLong::setHigh(long h) {
	high = h;
	return true;
}
bool LongLong::setLow(long l) {
    if (l >= 0) {
        low = l;
        return true;
    } else {
        return false;
    }
}


bool LongLong::isEqual(const LongLong& r) const {
	if (high == r.high && low == r.low) {
		return true;
	}
	else {
		return false;
	}
}

bool LongLong::isNotEqual(const LongLong& r) const {
	if (high != r.high || low != r.low) {
		return true;
	}
	else {
		return false;
	}
}

bool LongLong::isNotGreater(const LongLong& r) const {
	if (high < r.high) {
		return true;
	}
	else if (high > r.high) {
		return false;
	}
	else if ((unsigned long)low <= (unsigned long)r.low) { //unsigned long для ігнорування знаку (+ або -) при порівнянні
		return true;
	}
	else {
		return false;
	}
}

	LongLong LongLong::sub(const LongLong & r) const {
		long long val1 = ((long long)high << 32) | (unsigned long)low;
		long long val2 = ((long long)r.high << 32) | (unsigned long)r.low;
		long long val3 = val1 - val2;
		LongLong res;
		res.Init(val3 >> 32, val3 & 0xFFFFFFFF);
		return res;
	}

	LongLong LongLong::div(const LongLong& r) const {
		long long val1 = ((long long)high << 32) | (unsigned long)low;
		long long val2 = ((long long)r.high << 32) | (unsigned long)r.low;
		long long val3 = val1 / val2;
		LongLong res;
		res.Init(val3 >> 32, val3 & 0xFFFFFFFF);
		return res;
	}