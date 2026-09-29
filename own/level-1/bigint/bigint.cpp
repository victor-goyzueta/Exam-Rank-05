#include "bigint.hpp"

bigint::bigint() : _str("0") {}

void	bigint::validate()
{
	if (_str.empty() || _str == "0")
		return ;
	size_t	i = 0;
	while (i < _str.size() && _str[i] == '0')
		i++;
	if (i > 0)
		_str.erase(0, i);
}

bigint::bigint(unsigned int n)
{
	if (n == 0)
	{
		_str = "0";
		return ;
	}
	std::ostringstream ss;
	ss << n;
	_str = ss.str();
	validate();
}

std::string	bigint::getString() const { return _str; }

bigint::bigint(const bigint& other) : _str(other.getString()) {}

bigint::~bigint() {}

bigint& bigint::operator=(const bigint& other)
{
	if (this != &other)
		_str = other.getString();
	return *this;
}

