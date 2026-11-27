#pragma once

template<typename T1,typename T2>
class typ
{
private:
	T1 left;
	T2 right;
public:
	typ(T1 left, T2 right) :left(left), right(right){}
	
	T1 Getleft() {
		return left;
	}
	T2 GetRight() {
		return right;
	}

};

