#include "vect2.hpp"

vect2::vect2() : _x(0), _y(0) {}

vect2::vect2(int x, int y) : _x(x), _y(y) {}

vect2::vect2(const vect2& copy) : _x(copy._x), _y(copy._y) {}

vect2::~vect2() {}

vect2&	vect2::operator=(const vect2& other)
{
	if (this != &other)
	{
		_x = other._x;
		_y = other._y;
	}
	return *this;
}

int	vect2::operator[](int index) const
{
	if (index == 0)
		return _x;
	else
		return _y;
}

int&	vect2::operator[](int index)
{
	if (index == 0)
		return _x;
	else
		return _y;
}

vect2&	vect2::operator++()
{
	_x++;
	_y++;
	return *this;
}

vect2	vect2::operator++(int)
{
	vect2 tmp(*this);
	_x++;
	_y++;
	return tmp;
}

vect2&	vect2::operator--()
{
	_x--;
	_y--;
	return *this;
}

vect2	vect2::operator--(int)
{
	vect2 tmp(*this);

	_x--;
	_y--;
	return tmp;
}

vect2	vect2::operator+(const vect2& toAdd) const
{
	vect2	tmp(*this);

	tmp._x += toAdd._x;
	tmp._y += toAdd._y;
	return tmp;
}

vect2&	vect2::operator+=(const vect2& toAdd)
{
	_x += toAdd._x;
	_y += toAdd._y;
	return *this;
}

vect2	vect2::operator-(const vect2& toSub) const
{
	vect2	tmp(*this);

	tmp._x -= toSub._x;
	tmp._y -= toSub._y;
	return tmp;
}

vect2&	vect2::operator-=(const vect2& toSub)
{
	_x -= toSub._x;
	_y -= toSub._y;
	return *this;
}

vect2	vect2::operator*(int toMult) const
{
	vect2	tmp(*this);

	tmp._x *= toMult;
	tmp._y *= toMult;
	return tmp;
}

vect2&	vect2::operator*=(int toMult)
{
	_x *= toMult;
	_y *= toMult;
	return *this;
}

bool	vect2::operator==(const vect2& other) const
{
	return (_x == other._x && _y == other._y);
}

bool	vect2::operator!=(const vect2& other) const
{
	return (!(*this == other));
}

vect2	vect2::operator-() const
{
	vect2	tmp(*this);

	tmp._x = -_x;
	tmp._y = -_y;
	return tmp;
}

vect2 operator*(int num, const vect2& to_mult)
{
	vect2 tmp(to_mult);
	tmp *= num;
	return tmp;
}

std::ostream&	operator<<(std::ostream& os, const vect2& toPrint)
{
	os << "{" << toPrint[0] << ", " << toPrint[1] << "}";
	return os;
}
