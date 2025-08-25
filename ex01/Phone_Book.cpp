#include "Phone_Book.hpp"
#include "Contact.hpp"
#include <string>
#include <cstdlib>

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

std::string	checksize(const std::string& str)
{
	if (str.size() > 10)
	{
		return (str.substr(0, 9) + ".");
 	}
	else
		return (str);
}


void	PhoneBook::search_contact()
{
	int	i = 0;
	std::cout << std::endl;
	std::cout << std::setw(10) << "INDEX" << "|";
	std::cout << std::setw(10) << "FIRST NAME" << "|";
	std::cout << std::setw(10) << "LAST NAME" << "|";
	std::cout << std::setw(10) << "NICKNAME" << "|" << std::endl;
	while ( i < 8)
	{
		std::cout << std::setw(10) << i << "|";
		std::cout << std::setw(10) << checksize(_contacts[i]._first_name) << "|";
		std::cout << std::setw(10) << checksize(_contacts[i]._last_name) << "|";
		std::cout << std::setw(10) << checksize(_contacts[i]._nickname) << "|" << std::endl;
		i++;
	}
	std::cout << std::endl;
}

void	PhoneBook::print_contact()
{
	int	i = 0;
	std::string str;
	std::cout << "What's the contact's index ?"<< std::endl;
	getline(std::cin, str);

	i = atoi(str.c_str());
	std::cout << "First Name: ";
	std::cout << _contacts[i]._first_name << std::endl;
	std::cout << "Last Name: ";
	std::cout << _contacts[i]._last_name << std::endl;
	std::cout << "Nickname: ";
	std::cout << _contacts[i]._nickname << std::endl;
}