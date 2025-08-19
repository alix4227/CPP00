#include <iostream>
#include <string>

int	main(int ac, char **av)
{
	int		i = 0;
	char	c;
	int		j = 1;

	if (ac == 1)
	{
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
		return (0);
	}
	std::string maChaine;
	while (j < ac)
	{
		if (j > 1)
		{
			maChaine += " ";
		}
		maChaine += std::string(av[j]);
		j++;
	}
	while (maChaine[i] != 0)
	{
		std::cout << (c = std::toupper(maChaine[i]));
		i++;
	}
	std::cout << std::endl;
	return (0);
}
