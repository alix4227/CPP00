#include "PhoneBook.hpp"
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


void	PhoneBook::print_repertoire()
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
		std::cout << std::setw(10) << checksize(_contacts[i].getFirstName()) << "|";
		std::cout << std::setw(10) << checksize(_contacts[i].getLastName()) << "|";
		std::cout << std::setw(10) << checksize(_contacts[i].getNickname()) << "|" << std::endl;
		i++;
	}
	std::cout << std::endl;
}

int	PhoneBook::is_not_all_numbers(const std::string& str)
{
	size_t i = 0;
	while (i < str.size())
	{
		if (!isdigit(str[i]))
			return (1);
		i++;
	}
	return (0);
}

int	PhoneBook::is_not_all_alpha(const std::string& str)
{
	size_t i = 0;
	while (i < str.size() && isspace(str[i]))
		i++;
	if (i == str.size())
		return (1);
	while (i < str.size())
	{
		if (isdigit(str[i]))
			return (1);
		i++;
	}
	return (0);
}

void	PhoneBook::print_contact()
{
	int	i = 0;
	PhoneBook checker;
	while (1)
	{
		std::string str;
		std::cout << "What's the contact's index ?"<< std::endl;
		if (!getline(std::cin, str))
			exit(0);
		if (str.empty())
		{
			std::cout << "Invalid Input. Please enter a number." << std::endl;
			continue;
		}
		if (checker.is_not_all_numbers(str))
		{
			std::cout << "Invalid Input. Please enter a number." << std::endl;
			continue;
		}
		i = atoi(str.c_str());
		if (i < 0 || i > 7)
		{
			std::cout << "Wrong index. Please enter a valid index." << std::endl;
			continue;
		}
		if (_contacts[i].getFirstName().empty())
		{
			std::cout << "No contact at index " << i << std::endl;
			std::cout << "Please enter a valid index." << std::endl;
			continue;
		}
		break;
	}
	std::cout << "First Name: ";
	std::cout << _contacts[i].getFirstName() << std::endl;
	std::cout << "Last Name: ";
	std::cout << _contacts[i].getLastName() << std::endl;
	std::cout << "Nickname: ";
	std::cout << _contacts[i].getNickname() << std::endl;
	std::cout << "Phone Number: ";
	std::cout << _contacts[i].getPhoneNumber() << std::endl;
	std::cout << "Darkest Secret: ";
	std::cout << _contacts[i].getDarkestSecret() << std::endl;
}