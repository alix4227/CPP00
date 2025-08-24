#include "Phone_Book.hpp"
#include "Contact.hpp"

PhoneBook::PhoneBook()
{
	_nb_contacts_utilises = 0;
}

void	PhoneBook::add_contact(const Contact& nouveaucontact)
{

	if (_nb_contacts_utilises < 8)
	{
		_contacts[_nb_contacts_utilises] = nouveaucontact;
		_nb_contacts_utilises++;
	}
	else
		_contacts[7] = nouveaucontact;
	
}

void	PhoneBook::search_contact()
{
	int	i = 0;
	while ( i < 8)
	{
		std::cout << std::setw(10) << i << "|";
		_contacts[i]._first_name.resize(9);
		std::cout << std::setw(10) << _contacts[i]._first_name + "." << "|";
		_contacts[i]._last_name.resize(9);
		std::cout << std::setw(10) << _contacts[i]._last_name + "." << "|";
		_contacts[i]._nickname.resize(9);
		std::cout << std::setw(10) << _contacts[i]._nickname + "." << "|" << std::endl;
		i++;
	}
	
}