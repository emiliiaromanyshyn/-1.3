//Header.h
#pragma once

#include <string> 
using namespace std;

class LongLong {
private:
	long high;
	long low;
public:
	void Init(long h, long l);
	void Read();
	void Display() const;
	std::string toString() const;

	long  getHigh() const;
	long getLow() const;
	
	bool setHigh(long h);
	bool  setLow(long l);

	LongLong sub(const LongLong& r) const;//в≥дн≥манн€
	LongLong div(const LongLong& r) const;//д≥ленн€
	
	bool isNotGreater(const LongLong& r) const; //не б≥льше
	bool isEqual(const LongLong& r) const;// дор≥внюЇ
	bool isNotEqual(const LongLong& r) const;//не дор≥н€юЇ	
};
