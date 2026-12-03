/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: roo <roo@student.42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/26 19:03:12 by roo               #+#    #+#             */
/*   Updated: 2026/07/02 22:53:08 by roo              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>

int main(int argc, char **argv)
{
	if (argc == 1)
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *";
	if (argc != 1)
	{
		for (int j = 1; j < argc; j++)
		{
			std::string str = argv[j];
			for (size_t i = 0; i < str.length(); i++)
				argv[j][i] = std::toupper((argv[j][i]));
			std::cout << argv[j] << std::endl;
		}
	}
}