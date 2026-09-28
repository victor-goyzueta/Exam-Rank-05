#pragma once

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
		bigint( unsigned int n );
		bigint( const bigint& copy );
		~bigint();

		std::string	get_str() const;
		void		validate();

		bigint& operator=( const bigint& other );

		bigint&	operator++();
		bigint	operator++(int) const;

		bigint	operator+( bigint& other ) const;
		bigint&	operator+=( bigint& other );

		bigint	operator<<(unsigned int n) const;
		bigint&	operator<<=(unsigned int n);
		bigint& operator>>=( bigint& obj );

		bool	operator==( const bigint& other ) const;
		bool	operator!=( const bigint& other ) const;
		bool	operator<( const bigint& other ) const;
		bool	operator>( const bigint& other ) const;
		bool	operator<=( const bigint& other ) const;
		bool	operator>=( const bigint& other ) const;
};

std::ostream&	operator<<( std::ostream& os, const bigint& toPrint );
