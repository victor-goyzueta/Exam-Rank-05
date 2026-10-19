#pragma once

#include <iostream>

class vect2
{
	private:
		int	_x;
		int	_y;

	public:
		vect2();
		vect2(int x, int y);
		vect2(const vect2& copy);
		~vect2();

		vect2&	operator=(const vect2& other);

		//why const without &, and & without const?
		int&	operator[](int index);
		int		operator[](int index) const;

		vect2&	operator++();
		vect2	operator++(int);

		vect2&	operator--();
		vect2	operator--(int);

		vect2	operator+(const vect2& other) const;
		vect2&	operator+=(const vect2& other);

		vect2	operator-(const vect2& other) const;
		vect2&	operator-=(const vect2& other);

		vect2	operator*(int n) const;
		vect2&	operator*=(int n);

		bool	operator==(const vect2& other) const;
		bool	operator!=(const vect2& other) const;

		//why const, if make it vect2 to negative?
		vect2	operator-() const;
};

//why is out of class?
vect2	operator*(int num, const vect2& toMult);
std::ostream&	operator<<(std::ostream& os, const vect2& toPrint);