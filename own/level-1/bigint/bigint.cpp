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
	std::stringstream	ss;
	ss << n;
	_str = ss.str();
	validate();
}

std::string	bigint::getString() const { return _str; }

bigint::bigint(const bigint& copy) : _str(copy.getString()) {}

bigint::~bigint() {}

bigint& bigint::operator=(const bigint& other)
{
	if (this != &other)
		_str = other.getString();
	return *this;
}

bigint&	bigint::operator++()
{
	*this += bigint(1);
	return *this;
}

bigint	bigint::operator++(int)
{
	bigint tmp(*this);
	*this += bigint(1);
	return tmp;
}

bigint	bigint::operator+(const bigint& other) const
{
	bigint tmp(*this);
	tmp += other;
	return tmp;
}

bigint&	bigint::operator+=(const bigint& other)
{
	std::string s1 = _str;
	std::string s2 = other.getString();

	int	i = s1.size() - 1;
	int j = s2.size() - 1;
	int carry = 0;

	std::string result;

	while (i >= 0 || j >= 0 || carry)
	{
		int d1 = (i >= 0) ? s1[i] - '0' : 0;
		int d2 = (j >= 0) ? s2[j] - '0' : 0;
		int sum = d1 + d2 + carry;
		result += (sum % 10) + '0';
		carry = sum / 10;
		i--;
		j--;
	}
	
	std::reverse(result.begin(), result.end());
	_str = result;
	return *this;
}

//

std::ostream&	operator<<(std::ostream& os, const bigint& toPrint)
{
	os << toPrint.getString();
	return os;
}
