#include <iostream>
#include <string>
#include "Contact.hpp"
#include "Phone_Book.hpp"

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
			std::cout << "Enter first name" << std::endl;
			getline(std::cin, first_name);
			std::cout << "Enter last name" << std::endl;
			getline(std::cin, last_name);
			std::cout << "Enter nickname" << std::endl;
			getline(std::cin, nickname);
			std::cout << "Enter phone number" << std::endl;
			getline(std::cin, phone_number);
			std::cout << "Enter darkest secret" << std::endl;
			getline(std::cin, darkest_secret);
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
	}
}