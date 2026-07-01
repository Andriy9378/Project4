#include <iostream>
#include <string>

int main()
{
	std::string text;
	std::getline(std::cin, text);
	int tmp = 0;
	int tmp2 = 0;
	int line_size = 0;

	line_size = text.size();

	tmp2 = line_size--;

	for (int i = 1; i < line_size; i++)
	{
		tmp = i;
		tmp++;

		if (i == tmp2)
		{
			std::cout;
		}

		else if (text[i] == '\\')
		{
			if (text[tmp] == 'n')
			{
				std::cout << std::endl;
				i++;
			}

			else if (text[tmp] == '\\')
			{
				std::cout << "\\";
				i++;
			}

			else if (text[tmp] == '0')
			{
				break;
			}
		}
		
		else
			std::cout << text[i];
	}

	return 0;
}