/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: roo <roo@student.42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/29 17:58:05 by roo               #+#    #+#             */
/*   Updated: 2026/10/14 19:56:29 by roo              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "contact.hpp"

Contact::Contact(std::string fn, std::string ln, std::string nn, std::string pn, std::string ds)
	:	First_name(fn), Last_name(ln), Nickname(nn), Phone_number(pn), Darkest_secret(ds) {}
Contact::Contact()
	:	First_name(""), Last_name(""), Nickname(""), Phone_number(""), Darkest_secret("") {}
Contact::~Contact() {}

std::string Contact::get_First_name()
{
	return this->First_name;
}
std::string Contact::get_Last_name()
{
	return this->Last_name;
}
std::string Contact::get_Nickname()
{
	return this->Nickname;
}
std::string Contact::get_Phone_number()
{
	return this->Phone_number;
}
std::string Contact::get_Darkest_secret()
{
	return this->Darkest_secret;
}