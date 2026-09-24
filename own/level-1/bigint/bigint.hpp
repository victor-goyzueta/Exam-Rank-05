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
		bigint( const bigint& copy );
		~bigint();

		bigint& operator=( const bigint& other );

		bigint& operator++();
		bigint operator++(int);
};
