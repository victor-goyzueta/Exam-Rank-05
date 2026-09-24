/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bigint.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vgoyzuet <vgoyzuet@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 03:07:04 by luferna3          #+#    #+#             */
/*   Updated: 2026/09/24 17:17:13 by vgoyzuet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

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
		bigint(unsigned int n);
		bigint(const bigint& other);
		~bigint();
		
		std::string	get_str() const;
		void		validate();
		
		bigint&	operator=(const bigint& other);
		
		bigint&	operator++();
		bigint	operator++(int);
		
		bigint&	operator+=(const bigint& other);
		bigint	operator+(const bigint& other) const;
		
		bigint&	operator>>=(const bigint& obj);
		bigint&	operator<<=(unsigned int n);
		bigint	operator<<(unsigned int n) const;

		bool	operator==(const bigint& other) const;
		bool	operator!=(const bigint& other) const;
		bool	operator<(const bigint& other) const;
		bool	operator>(const bigint& other) const;
		bool	operator<=(const bigint& other) const;
		bool	operator>=(const bigint& other) const;
};

std::ostream&	operator<<(std::ostream& os, const bigint& toPrint);
