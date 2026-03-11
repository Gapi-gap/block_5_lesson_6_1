#include<iostream>
#include<string>

int simple_string_hash(const std::string& str)
{
	int hash = 0;

	for (const char ch : str)
	{
		hash += ch;
	}
	return hash;
}

int main()
{
	setlocale(LC_ALL, "ru");

	bool exit = true;
	while (exit)
	{
		std::cout << "Введите строку: ";
		std::string str;
		std::cin >> str;
		std::cout << "Наивный хэш для строки " << str << " = " << simple_string_hash(str) << std::endl;

		if (str == "exit")
			exit = false;
	}
	return EXIT_SUCCESS;
}