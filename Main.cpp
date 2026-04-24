#include <iostream>
#include <Windows.h>
#include <string>

#include <fstream>

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	/*std::ofstream file;
	file.open("NewFile.txt", std::ios::app);
	int a = 5;
	if (!file.is_open())
	{
		std::cout << "Error";
	}
	else
	{
		while (a > 0)
		{
			file << "Data";
			a--;
		}

	}

	file.close();

	std::ifstream newFile;
	newFile.open("LogPass.txt");

	std::string text;

	if (!newFile.is_open())
	{
		std::cout << "Error";
	}
	else
	{
		while (newFile.get(ch))
		{
			std::cout << ch;
		}

		while (!newFile.eof())
		{
			std::getline(newFile, text);
			std::cout << text << '\n';
		}
	}


	newFile.close();*/

	std::ofstream logPass;
	std::ifstream logPassSee;

	while (true)
	{
		std::cout << "Добро пожаловать в систему регистрации и логирования!\n\n"
			<< "Выберите, что хотите сделать:\n"
			<< "1 - Создать учётную запись\n"
			<< "2 - Посмотреть список пользователей\n"
			<< "3 - Очистить список пользователей\n"
			<< "4 - Войти в учетную запись\n\n";

		std::string choice = "0";
		std::getline(std::cin, choice);

		if (choice == "1")
		{
			system("cls");
			logPass.open("LogPass.txt", std::ios::app);
			if (!logPass.is_open())
			{
				std::cout << "ОшибОчка!!!";
			}
			else
			{
				std::string log = "";
				std::string pass = "";
				std::cout << "Введите логин новой учетной записи, а затем пароль! На АНГЛИЙСКОМ!!\n\n";
				std::getline(std::cin, log);
				logPass << log << "\n";
				std::getline(std::cin, pass);
				logPass << pass << "\n";
			}
			logPass.close();
		}

		else if (choice == "2")
		{
			system("cls");
			logPassSee.open("LogPass.txt");

			std::string text;

			if (!logPassSee.is_open())
			{
				std::cout << "ОшибОчка!!!";
			}
			else
			{
				while (!logPassSee.eof())
				{
					std::getline(logPassSee, text);
					std::cout << text << '\n';
				}
			}

			logPass.close();
		}

		else if (choice == "3")
		{
			std::ofstream logPassClean("LogPass.txt", std::ios::trunc);
		}

		else if (choice == "4")
		{
			system("cls");
			std::string signIn = "";
			std::string passIn = "";
			std::cout << "Пожалуйста, введите ваш логин и пароль, чтобы войти в учетную запись!\n\n";
			std::getline(std::cin, signIn);
			std::getline(std::cin, passIn);

			std::ifstream logPassSignIn;
			logPassSignIn.open("LogPass.txt");

			std::string textSignIn;
			std::string textPassIn;

			if (!logPassSignIn.is_open())
			{
				std::cout << "ОшибОчка!!!";
			}
			else
			{
				bool sign = false;
				while (!logPassSignIn.eof())
				{
					std::getline(logPassSignIn, textSignIn);
					std::getline(logPassSignIn, textPassIn);

					if (textSignIn == signIn && textPassIn == passIn)
					{
						sign = true;
						break;
					}
					else
					{
						sign = false;
						continue;
					}
				}
				if (sign == true)
				{
					std::cout << "Вы успешно вошли!";
				}
				else if (sign == false)
				{
					std::cout << "\nНеправильный логин или пароль. ПОШЛИ ВОН!!!";
				}
			}



			logPassSignIn.close();
		}

		else
		{
			std::cout << "Ошибка! Введите число из предложенных!\n\n";
			continue;
		}
		break;
	}
	
	


	


	std::cout << "\n\n\n\n\n";
	system("pause");
	return 0;
}