/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phonebook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: roo <roo@student.42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/29 18:25:44 by roo               #+#    #+#             */
/*   Updated: 2026/10/19 14:00:31 by roo              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "phonebook.hpp"

Phonebook::Phonebook() : contacts_i(0) {}

void	Phonebook::add()
{
	std::string fn;
	std::string ln;
	std::string nn;
	std::string	pn;
	std::string ds;
	
	std::cout << "First name: ";
	if (!std::getline(std::cin, fn))
		return;
	std::cout << "Last name: ";
	if (!std::getline(std::cin, ln))
		return;
	std::cout << "Nickname: ";
	if (!std::getline(std::cin, nn))
		return;
	std::cout << "Phone number: ";
	if (!std::getline(std::cin, pn))
		return;
	std::cout << "Darkest secret: ";
	if (!std::getline(std::cin, ds))
		return;
	Contact tmp_contact(fn, ln, nn, pn, ds);
	total_contacts[contacts_i % 8] = tmp_contact;
	contacts_i++;
}

void	Phonebook::search()
{
	std::string tmp_num;
	int num;

	std::cout << "Contact: ";
	std::getline(std::cin, tmp_num);
	num = std::atoi(tmp_num.c_str());
	
	/*if (el numero de contacto es mayor que los contactos que existen)
	{
		return(std::cout << "Contact doesnt exist");
	}*/

	//Investigar el setwc o algo asi, es para gestionar anchura
	
	std::cout << tmp_num << "|";
	std::cout << this->total_contacts[num].get_First_name() << "|";
	std::cout << this->total_contacts[num].get_Last_name() << "|";
	std::cout << this->total_contacts[num].get_Nickname();
	
}

Phonebook :: ~Phonebook() {std::cout << "ADIOS";}
