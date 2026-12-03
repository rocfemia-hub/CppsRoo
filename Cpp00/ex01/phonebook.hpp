/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phonebook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: roo <roo@student.42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/29 18:12:01 by roo               #+#    #+#             */
/*   Updated: 2026/07/02 21:33:55 by roo              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "contact.hpp"

class Phonebook
{
	private:
		Contact total_contacts[8];
		int		contacts_i;
	public:
		Phonebook();
		~Phonebook();
		void	add();
		void	search();
		//void	exit();
};