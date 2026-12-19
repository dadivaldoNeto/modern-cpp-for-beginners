#include <iostream>
#include <string>

void join_strs()
{
    using std::string;
    string s1{"Hello"};
    string s2 = {" World!"};

    string s3 = s1 + s2;
    std::cout << "The result string is: " << s3 << std::endl;
}

void    strs_from_stdin()
{
    std::string fullname;
    std::cout << "Please enter the first and the last name: ";
    std::getline(std::cin, fullname);
    std::cout << "Your name is: " << fullname << std::endl;
}

void create_substr()
{
    std::string fullname = "Dadi Neto";
    std::string firstname = fullname.substr(0, 4);
    std::string lastname = fullname.substr(5, 4);
	std::cout << "The full name is: " << fullname << '\n';
	std::cout << "The first name is: " << firstname << '\n';
	std::cout << "The last name is: " << lastname << std::endl;
}

void find_single_char()
{
	std::string s{"Hello C++ World."};
	char c = 'C';
	auto characterfound = s.find(c);
	if (characterfound != std::string::npos)
	{
		std::cout << "Character found at position: " << characterfound << '\n';
	}
	else
	{
		std::cout << "Character was not found." << '\n';
	}
}

void find_substr()
{
	std::string s = "Hello C++ World.";
	std::string mysubstring = "C++";
	auto mysubstringfound = s.find(mysubstring);
	
	if (mysubstringfound != std::string::npos)
	{
		std::cout << "Substring found at position: " << mysubstringfound << '\n';
	}
	else
	{
		std::cout << "Substring was not found." << '\n';
	}
}


int main()
{
    join_strs();
    strs_from_stdin();
	create_substr();
	find_single_char();
	find_substr();
}