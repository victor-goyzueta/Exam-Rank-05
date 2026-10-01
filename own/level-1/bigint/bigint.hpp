#pragma once

#include <string>
#include <iostream>
#include <sstream>
#include <algorithm>

class bigint
{
	private:
		std::string	_str;

	public:
		bigint();
		bigint(unsigned int n);
		bigint(const bigint& copy);
		~bigint();

		void		validate();
		std::string	getString() const;

		bigint&	operator=(const bigint& other);

		bigint	operator+(const bigint& other) const;
		bigint&	operator+=(const bigint& other);

		bigint&	operator++();
		bigint	operator++(int);

		bigint	operator<<(unsigned int n) const;
		bigint&	operator<<=(unsigned int n);
		bigint&	operator>>=(const bigint& other);


		bool	operator==(const bigint& other) const;
		bool	operator!=(const bigint& other) const;
		bool	operator<(const bigint& other) const;
		bool	operator>(const bigint& other) const;
		bool	operator<=(const bigint& other) const;
		bool	operator>=(const bigint& other) const;
};

std::ostream&	operator<<(std::ostream& os, const bigint& toPrint);
