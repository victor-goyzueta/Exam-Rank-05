#pragma	once

#include <string>
#include <sstream>
#include <iostream>
#include <algorithm>

class bigint
{
	private:
		std::string	_str;

	public:
		bigint();
		bigint(unsigned int);
		bigint(const bigint& copy);
		~bigint();

		void		validate();
		std::string	getString() const;

		bigint& operator=(const bigint& other);

		bigint&	operator+(const bigint& other) const;
		bigint	operator+=(const bigint& other);

		bigint&	operator++();
		bigint	operator++(int);

		bigint	operator<<(const bigint& other) const;
		bigint&	operator<<=(const bigint& other);
		bigint&	operator>>=(const bigint& other);

		bool	operator==(const bigint& other) const;
		bool	operator!=(const bigint& other) const;
		bool	operator<(const bigint& other) const;
		bool	operator>(const bigint& other) const;
		bool	operator<=(const bigint& other) const;
		bool	operator>=(const bigint& other) const;
};

std::ostream&	operator<<(std::ostream& os, const bigint& toPrint);
