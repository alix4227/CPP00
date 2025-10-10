#include "Contact.hpp"

Contact::Contact(std::string first_name, std::string last_name, std::string nickname,
		std::string phone_number, std::string darkest_secret)
{
	_first_name = first_name;
	_last_name = last_name;
	_nickname = nickname;
	_phone_number = phone_number;
	_darkest_secret = darkest_secret;
}

Contact::Contact()
{
	
}

std::string Contact::getFirstName()  
{ 
	return (_first_name); 
}

std::string Contact::getLastName()
{ 
	return (_last_name); 
}

std::string Contact::getNickname()
{ 
	return (_nickname); 
}

std::string Contact::getPhoneNumber() 
{ 
	return (_phone_number); 
}

std::string Contact::getDarkestSecret()
{
	return (_darkest_secret); 
}