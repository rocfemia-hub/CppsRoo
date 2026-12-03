/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: roo <roo@student.42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/29 17:05:09 by roo               #+#    #+#             */
/*   Updated: 2026/10/19 13:41:38 by roo              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "phonebook.hpp"
//eof, investiga, para evitar bucles infinitos
int main(void)
{
	Phonebook hola;
	std::string command;
	//std::cout << "KLK";

	while(command != "EXIT")
	{
		std::cout << ": ";
		if(!std::getline(std::cin, command))
			return(0);
		else if (command == "ADD")
			hola.add();
		else if (command == "SEARCH")
			hola.search();
		else if (command != "EXIT")
			std::cout << "Command not found\n";
			
	}
	return(0);
}
