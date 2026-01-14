#include <cctype>
#include <iostream>
#include <string>
#include "classe/harl/Harl.hpp"

static std::string toUpper(const std::string &text)
{
	std::string result = text;
	for (size_t i = 0; i < result.length(); ++i)
		result[i] = static_cast<char>(std::toupper(static_cast<unsigned char>(result[i])));
	return result;
}

int	main(int argc, char **argv)
{
	Harl harl;

	if (argc == 1)
	{
		std::cout << "Demo: calling all levels" << std::endl;
		harl.complain("DEBUG");
		harl.complain("INFO");
		harl.complain("WARNING");
		harl.complain("ERROR");
		return 0;
	}
	if (argc == 2)
	{
		harl.complain(toUpper(argv[1]));
		return 0;
	}

	std::cerr << "Usage: " << argv[0] << " [debug|info|warning|error]" << std::endl;
	return 1;
}
