#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP

#include <iostream>
#include <iomanip>
#include <string>
#include <cstdlib>
#include <cctype>
#include "Contact.hpp"

class	PhoneBook
{
	public:
			PhoneBook();
	void	add_contact(Contact const& nouveaucontact);
	void	print_repertoire();
	void	print_contact();
	int		is_not_all_numbers(const std::string& str);
	int		is_not_all_alpha(const std::string& str);
	private:
	Contact _contacts[8];
	int	_nb_contacts_utilises;
};
#endif