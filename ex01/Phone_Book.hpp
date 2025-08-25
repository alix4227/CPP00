#ifndef PHONE_BOOK_HPP
#define PHONE_BOOK_HPP

#include <iostream>
#include <iomanip>
#include <string>
#include <cstdlib>
#include "Contact.hpp"

class	PhoneBook
{
	public:
	PhoneBook();
	void	add_contact(const Contact& nouveaucontact);
	void	print_repertoire();
	void	print_contact();

	private:
	Contact _contacts[8];
	int	_nb_contacts_utilises;
};
#endif