#ifndef CONTACT_HPP
#define CONTACT_HPP

#include <iostream>
#include <string>

class	Contact
{
	public:
	Contact(){};
	Contact(std::string first_name, std::string last_name, std::string nickname,
		std::string phone_number, std::string darkest_secret);
	std::string getFirstName() const { return _first_name; }
    std::string getLastName() const { return _last_name; }
    std::string getNickname() const { return _nickname; }
    std::string getPhoneNumber() const { return _phone_number; }
    std::string getDarkestSecret() const { return _darkest_secret; }
	private:
	std::string _first_name;
	std::string _last_name;
	std::string _nickname;
	std::string _phone_number;
	std::string _darkest_secret;

};
#endif