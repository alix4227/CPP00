#include <iostream>
#include <string>
#include "Contact.hpp"
#include "PhoneBook.hpp"

std::string get_phone_number(std::string const& str, PhoneBook& repertoire)
{
	std::string input;
	std::cout << str << std::endl;
	while (1)
	{
		getline(std::cin, input);
		if (input.size() < 2 || repertoire.is_not_all_numbers(input))
		{
			std::cout << "Invalid Input. Please enter a valid number." << std::endl;
			continue;
		}
		break;
	}
	return (input);
}

std::string get_input(std::string const& str, PhoneBook& repertoire)
{
	std::string input;
	std::cout << str << std::endl;
	while (1)
	{
		getline(std::cin, input);
		if (input.empty()|| !repertoire.is_not_all_numbers(input))
		{
			std::cout << "Invalid Input. Please enter a valid input." << std::endl;
			continue;
		}
		break;
	}
	return (input);
}

int	main()
{
	std::string first_name;
	std::string last_name;
	std::string nickname;
	std::string phone_number;
	std::string darkest_secret;
	std::string answer;

	std::cout << "Welcome!" << std::endl;
	PhoneBook repertoire;
	while (1)
	{
		std::cout << "What would you like to do ? (ADD/SEARCH/EXIT)" << std::endl;
		getline(std::cin, answer);
		if (answer == "ADD")
		{
			first_name = get_input("Enter first name",repertoire);
			last_name = get_input("Enter last name", repertoire);
			nickname = get_input("Enter nickname", repertoire);
			phone_number = get_phone_number("Enter phone number", repertoire);
			darkest_secret = get_input("Enter darkest secret", repertoire);
			Contact new_contact(first_name, last_name, nickname, phone_number, darkest_secret);
			repertoire.add_contact(new_contact);
		}
		else if (answer == "SEARCH")
		{
			repertoire.print_repertoire();
			repertoire.print_contact();
		}
		else if (answer == "EXIT")
			return (0);
		else
			std::cout << "Invalid input. Please enter a valid command." << std::endl;
	}
}