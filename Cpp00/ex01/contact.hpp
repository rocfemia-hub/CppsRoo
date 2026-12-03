/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: roo <roo@student.42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/29 17:34:54 by roo               #+#    #+#             */
/*   Updated: 2026/10/14 22:16:21 by roo              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string>
#include <iostream>
#include <iomanip>
#include <cstdlib>

class Contact
{
	private:
		std::string	First_name;
		std::string	Last_name;
		std::string	Nickname;
		std::string	Phone_number;
		std::string	Darkest_secret;
	public:
		Contact();
		Contact(std::string fn, std::string ln, std::string nn, std::string pn, std::string ds);
		~Contact();
		std::string get_First_name();
		std::string get_Last_name();
		std::string get_Nickname();
		std::string get_Phone_number();
		std::string get_Darkest_secret();

		std::string set_First_name();
		std::string set_Last_name();
		std::string set_Nickname();
		std::string set_Phone_number();
		std::string set_Darkest_secret();
		
};