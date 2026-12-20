#include <iostream>
#include <Windows.h>
#include <cstdlib>
#include <cctype>
#include <sstream>
#include <io.h>
#include <fcntl.h>
#include <string>

/*void PrintHello()
{
	std::cout << "Hello\n";
}

void PrintNum(int number)
{
	number += 100;

	if (number > 0)
	{
		return;
	}

	std::cout << number << "\n";
}

int Sum(int one, int two)
{
	return 1123;
}

double Plus(double a, double b )
{
	return a + b;
}
double Minus(double a, double b)
{
	return a - b;
}
double Ymnojenie(double a, double b)
{
	return a * b;
}
double Delite(double a, double b)
{
	return a / b;
}

double Mypow(double first, double second, int choose)
{
	for (int i = 0; i < second; i++)
	{
		choose *= first;
	}
	return choose;
}

void PrintArr(int name[], int lenght)
{
	for (int i = 0; i < lenght; i++)
	{
		std::cout << name[i] << " ";
	}
}
void SetArr(int name[], int lenght)
{
	for (int i = 0; i < lenght; i++)
	{
		name[i] = rand() % 6;
	}
}

int Fak(int one, int two)
{
	if (two == 0)
	{
		return 0;
	}
	return one + Fak(one, two - 1);
}*/


// Функции
// Задание первое 

bool visokosniy(int year)
{
	if (year % 400 == 0)
	{
		return true;
	}
	else if (year % 100 == 0)
	{
		return false;
	}
	else if (year % 4 == 0)
	{
		return true;
	}
	else
	{
		return false;
	}
}

int daysInMonth(int month, int year)
{
	if (month == 2)
	{
		if (visokosniy(year))
		{
			return 29;
		}
		else
		{
			return 28;
		}
	}

	if (month == 4 || month == 6 || month == 9 || month == 11)
	{
		return 30;
	}

	return 31;
}

int dateToDays(int day, int month, int year)
{
	int days = 0;

	for (int i = 1; i < year; i++)
	{
		if (visokosniy(i))
		{
			days += 366;
		}
		else
		{
			days += 365;
		}
	}

	for (int i = 1; i < month; i++)
	{
		days += daysInMonth(i, year);
	}

	days += day;

	return days;
}

int raznica(int d1, int m1, int y1, int d2, int m2, int y2)
{
	int date1 = dateToDays(d1, m1, y1);
	int date2 = dateToDays(d2, m2, y2);

	if (date1 > date2)
	{
		return date1 - date2;
	}
	else
	{
		return date2 - date1;
	}
}


// Задание второе

double srednee(int a[], int n)
{
	int sum = 0;

	for (int i = 0; i < n; i++)
	{
		sum += a[i];
	}

	return (double)sum / n;
}


// Задание третье

void kolichestvo(int a[], int n, int& pol, int& otr, int& nul)
{
	pol = 0;
	otr = 0;
	nul = 0;

	for (int i = 0; i < n; i++)
	{
		if (a[i] > 0)
		{
			pol++;
		}
		else if (a[i] < 0)
		{
			otr++;
		}
		else
		{
			nul++;
		}
	}
}


// Динамические массивы
// Первое
void allocateMemory(int*& ptr, int size)
{
	ptr = new int[size];
}

// Второе
void fillArray(int* ptr, int size)
{
	for (int i = 0; i < size; i++)
	{
		ptr[i] = rand() % 100;
	}
}

// Третье
void printArray(int* ptr, int size)
{
	for (int i = 0; i < size; i++)
	{
		std::cout << ptr[i] << " ";
	}

	std::cout << std::endl;
}

// Четвёртое
void deleteArray(int*& ptr, int& size)
{
	delete[] ptr;
	ptr = nullptr;
	size = 0;
}

// Пятое
void addElement(int*& ptr, int& size, int element)
{
	int* newPtr = new int[size + 1];

	for (int i = 0; i < size; i++)
	{
		newPtr[i] = ptr[i];
	}

	newPtr[size] = element;

	delete[] ptr;

	ptr = newPtr;
	size++;
}

// Шестое
void insertElement(int*& ptr, int& size, int element, int index)
{
	if (index < 0 || index > size)
	{
		std::cout << "Неправильный индекс!" << std::endl;
		return;
	}

	int* newPtr = new int[size + 1];

	for (int i = 0; i < index; i++)
	{
		newPtr[i] = ptr[i];
	}

	newPtr[index] = element;

	for (int i = index; i < size; i++)
	{
		newPtr[i + 1] = ptr[i];
	}

	delete[] ptr;

	ptr = newPtr;
	size++;
}

// Седьмое
void deleteElement(int*& ptr, int& size, int index)
{
	if (index < 0 || index >= size)
	{
		std::cout << "Неправильный индекс!" << std::endl;
		return;
	}

	if (size == 1)
	{
		delete[] ptr;
		ptr = nullptr;
		size = 0;
		return;
	}

	int* newPtr = new int[size - 1];

	for (int i = 0; i < index; i++)
	{
		newPtr[i] = ptr[i];
	}

	for (int i = index + 1; i < size; i++)
	{
		newPtr[i - 1] = ptr[i];
	}

	delete[] ptr;

	ptr = newPtr;
	size--;
}

// Четвёртое
bool FindWord(const std::wstring& proposal, const std::wstring& word)
{
	std::wstring currentWord = L"";
	for (wchar_t i : proposal)
	{
		if (iswalnum(i))
		{
			currentWord += i;
		}
		else
		{
			if (!currentWord.empty())
			{
				if (currentWord == word)
				{
					return true;
				}
				currentWord = L"";
			}
		}
	}
	if (!currentWord.empty() && currentWord == word)
	{
		return true;
	}
	return false;
}

// Пятое
bool FindWordIgnoreCase(const std::wstring& proposal, const std::wstring& word)
{
	std::wstring proposalLower = proposal;
	std::wstring wordLower = word;

	for (wchar_t& i : proposalLower)
	{
		i = towlower(i);
	}
	for (wchar_t& i : wordLower)
	{
		i = towlower(i);
	}
	return FindWord(proposalLower, wordLower);
}

/*
// Практика строк
// Задание 4 

bool FindWord(const std::wstring& proposal, const std::wstring& word)
{
	std::wstring currentWord = L"";
	for (wchar_t i : proposal)
	{
		if (iswalnum(i))
		{
			currentWord += i;
		}
		else
		{
			if (!currentWord.empty())
			{
				if (currentWord == word)
				{
					return true;
				}
				currentWord = L"";
			}
		}
	}
	if (!currentWord.empty() && currentWord == word)
	{
		return true;
	}
	return false;
}

// Задание 5

bool FindWordIgnoreCase(const std::wstring& proposal, const std::wstring& word)
{
	std::wstring proposalLower = proposal;
	std::wstring wordLower = word;

	for (wchar_t& i : proposalLower)
	{
		i = towlower(i);
	}
	for (wchar_t& i : wordLower)
	{
		i = towlower(i);
	}
	return FindWord(proposalLower, wordLower);
}*/

int main()
{
	SetConsoleCP(CP_UTF8);
	SetConsoleOutputCP(CP_UTF8);
	int choose;

	std::cout << "Выберите тему для проверки\n";
	std::cout << "1 - Функции\n";
	std::cout << "2 - Массивы\n";
	std::cout << "3 - Практика массивов\n";
	std::cout << "4 - Циклы\n";
	std::cout << "5 - Условные конструкции\n";
	std::cout << "6 - Динамические массивы\n";
	std::cout << "7 - Строки\n";
	std::cout << "Ввод: ";
	std::cin >> choose;
	if (choose == 1)
	{
	// Функции
		system("cls");
		std::cout << "Выберите задание из этой темы\n";
		std::cout << "1 - Задание первое\n";
		std::cout << "2 - Задание первое\n";
		std::cout << "3 - Задание первое\n";
		std::cout << "Ввод: ";
		std::cin >> choose;

		if (choose == 1)
		{
			system("cls");
			// Задание первое 
			int d1, m1, y1;
			int d2, m2, y2;

			std::cout << "Введите первую дату (день, месяц и год): ";
			std::cin >> d1 >> m1 >> y1;

			std::cout << "Введите вторую дату (день, месяц и год): ";
			std::cin >> d2 >> m2 >> y2;

			if (y1 < 1 || y2 < 1 ||
				m1 < 1 || m1 > 12 ||
				m2 < 1 || m2 > 12 ||
				d1 < 1 || d1 > daysInMonth(m1, y1) ||
				d2 < 1 || d2 > daysInMonth(m2, y2))
			{
				std::cout << "Неверная дата!\n";
			}
			else
			{
				std::cout << "Разница в днях: " << raznica(d1, m1, y1, d2, m2, y2) << "\n";
			}

		}
		else if (choose == 2)
		{
			system("cls");
			// Задание второе 

			int n;

			std::cout << "Введите кол-во элементов: ";
			std::cin >> n;

			if (n <= 0)
			{
				std::cout << "Ошибка неверное кол-во!\n";
				return 0;
			}
			else
			{
				int a[100];

				std::cout << "Введите элементы массива:" << std::endl;

				for (int i = 0; i < n; i++)
				{
					std::cin >> a[i];
				}

				std::cout << "Среднее арифметическое: " << srednee(a, n) << "\n";
			}

		}
		else if (choose == 3)
		{
			system("cls");
			// Задание третье

			int n;

			std::cout << "Введите кол-во элементов: ";
			std::cin >> n;

			if (n <= 0)
			{
				std::cout << "Ошибка неверное кол-во!";
				return 0;
			}

			int a[100];

			std::cout << "Введите элементы массива:" << std::endl;

			for (int i = 0; i < n; i++)
			{
				std::cin >> a[i];
			}

			int pol, otr, nul;

			kolichestvo(a, n, pol, otr, nul);

			std::cout << "Положительных элементов: " << pol << std::endl;
			std::cout << "Отрицательных элементов: " << otr << std::endl;
			std::cout << "Нулевых элементов: " << nul << std::endl;
		}
		else
		{
			std::cout << "Ошибка!";
		}
	}
	else if (choose == 2)
	{
	// Массивы
		system("cls");
		std::cout << "Выберите задание из этой темы\n";
		std::cout << "1 - Задание первое\n";
		std::cout << "2 - Задание первое\n";
		std::cout << "3 - Задание первое\n";
		std::cout << "Ввод: ";
		std::cin >> choose;

	if (choose == 1)
	{
		system("cls");
		// Задание первое

		const int size = 10;
		int arr[size]{};

		for (int i = 0; i < size; i++)
		{
			arr[i] = rand() % 10 + 1;
		}

		int maxVal = arr[0];
		int minVal = arr[0];

		for (int i = 1; i < size; i++)
		{
			if (arr[i] > maxVal)
			{
				maxVal = arr[i];
			}
			if (arr[i] < minVal)
			{
				minVal = arr[i];
			}
		}

		std::cout << "Минимальный элемент: " << minVal << "\n";
		std::cout << "Максимальный элемент: " << maxVal << "\n";

	}
	else if (choose == 2)
	{
		system("cls");
		
		// Задание второе

		const int size = 10;
		int arr[size]{};
		int minRange, maxRange, porog;

		std::cout << "Введите нижнюю границу диапазона: ";
		std::cin >> minRange;
		std::cout << "Введите верхнюю границу диапазона: ";
		std::cin >> maxRange;
		std::cout << "Введите порог: ";
		std::cin >> porog;

		for (int i = 0; i < size; ++i)
		{
			arr[i] = minRange + rand() % (maxRange - minRange + 1);
		}
		int sum = 0;
		for (int i = 0; i < size; ++i)
		{
			if (arr[i] < porog)
			{
				sum += arr[i];
			}
		}

		std::cout << "Сумма элементов меньших " << porog << ": " << sum << "\n";

	}
	else if (choose == 3)
	{
		system("cls");
		// Задание третье

		const int months = 12;
		double profit[months];

		std::cout << "Введите прибыль фирмы за год \n";

		for (int i = 0; i < months; i++)
		{
			std::cout << "Месяц " << (i + 1) << ": ";
			std::cin >> profit[i];
		}

		int start, end;
		std::cout << "\nВведите диапазон поиска (начальный и конечный месяц через пробел, например 3 6): \n";
		std::cin >> start >> end;

		if (start < 1 || start > 12 || end < 1 || end > 12 || start > end)
		{
			std::cout << "Ошибка некорректный диапазон!\n";
			return 1;
		}

		double minVal = profit[start - 1];
		double maxVal = profit[start - 1];

		int minMonth = start - 1;
		int maxMonth = start - 1;

		for (int i = start; i < end; i++)
		{
			if (profit[i] < minVal)
			{
				minVal = profit[i];
				minMonth = i;
			}


			if (profit[i] > maxVal)
			{
				maxVal = profit[i];
				maxMonth = i;
			}
		}

		std::cout << "Диапазон поиска: с " << start << " по " << end << " месяц \n";

		std::cout << "Максимальная прибыль: " << maxVal << " (Месяц " << (maxMonth + 1) << ")\n";

		std::cout << "Минимальная прибыль: " << minVal << " (Месяц " << (minMonth + 1) << ")\n";
	}
	else
	{
		std::cout << "Ошибка!";
	}

	}
	else if (choose == 3)
	{
		// Практика массивов
		system("cls");
		int ves[2][3] = { {750, 1500, 2000}, {1000, 2000, 3000} };
		int ves2[2][3] = { {1, 4, 7}, {2, 4, 6} };
		int bak[2] = { 300, 1000 };

		int nomer;
		double AB, BC, toplivoAB, toplivoBC, gruz, ostatok, zapravka;
		int litr = 0;

		std::cout << "Введите номер самолёта 1 или 2: ";
		std::cin >> nomer;
		std::cout << "Введите расстояние от A до B: ";
		std::cin >> AB;
		std::cout << "Введите расстояние от B до C: ";
		std::cin >> BC;
		std::cout << "Введите вес груза: ";
		std::cin >> gruz;

		if (nomer < 1 || nomer > 2 || AB < 0 || BC < 0 || gruz < 0)
		{
			std::cout << "Ошибка неверные данные!\n";
			return 0;
		}
		for (int i = 0; i < 3; i++)
		{
			if (gruz <= ves[nomer - 1][i])
			{
				litr = ves2[nomer - 1][i];
				break;
			}
		}
		if (litr == 0)
		{
			std::cout << "Самолёт не может поднять такой груз!\n";
			return 0;
		}

		toplivoAB = AB * litr;
		toplivoBC = BC * litr;

		if (nomer == 1)
		{
			ostatok = bak[0] - toplivoAB;

			if (ostatok < 0 || toplivoBC > bak[0])
			{
				std::cout << "Полет невозможен!\n";
			}
			else
			{
				zapravka = toplivoBC - ostatok;

				if (zapravka < 0)
				{
					zapravka = 0;
				}

				std::cout << "Нужно заправить: " << zapravka << " литров\n";
			}
		}
		else
		{
			double dopBak = 100;
			double osnovBak = bak[1];

			if (toplivoAB > dopBak + osnovBak)
			{
				std::cout << "Полет до B невозможен!\n";
				return 0;
			}


			double ostatokDop = dopBak - toplivoAB;

			if (ostatokDop < 0)
			{
				ostatokDop = 0;
			}

			double potracheno = toplivoAB - dopBak;

			if (potracheno < 0)
			{
				potracheno = 0;
			}

			double ostatokOsnov = osnovBak - potracheno;

			if (toplivoBC > ostatokDop + osnovBak)
			{
				std::cout << "Полет до C невозможен!\n";
			}
			else
			{
				zapravka = toplivoBC - ostatokDop - ostatokOsnov;

				if (zapravka < 0)
				{
					zapravka = 0;
				}

				std::cout << "Нужно заправить: " << zapravka << " литров\n";
			}
		}
	}
	else if (choose == 4)
	{
		// Циклы
		system("cls");
		std::cout << "Выберите задание из этой темы\n";
		std::cout << "1 - Задание первое\n";
		std::cout << "2 - Задание первое\n";
		std::cout << "3 - Задание первое\n";
		std::cout << "Ввод: ";
		std::cin >> choose;

		if (choose == 1)
		{
			system("cls");
			// Задание первое

			int number;
			std::cout << "\nВведите шестизначное число: ";
			std::cin >> number;
			if (number < 100000 || number > 999999)
			{
				std::cout << "Ошибка, число не подходит\n";
			}
			else
			{
				int sum1 = (number / 100000) % 10 + (number / 10000) % 10 + (number / 1000) % 10;
				int sum2 = (number / 100) % 10 + (number / 10) % 10 + number % 10;
				if (sum1 == sum2)
				{
					std::cout << "Числ счастливое\n";
				}
				else
				{
					std::cout << "Число не счастливое\n";
				}
			}

		}
		else if (choose == 2)
		{
			system("cls");
			// Задание второе 

			int number;
			std::cout << "\nВведите четырехзначное число: ";
			std::cin >> number;

			if (number < 1000 || number > 9999)
			{
				std::cout << "Ошибка, число не подходит\n";
			}
			else
			{
				int first = number / 1000;
				int second = (number / 100) % 10;
				int third = (number / 10) % 10;
				int fourth = number % 10;

				int resultNumber = second * 1000 + first * 100 + fourth * 10 + third;
				std::cout << resultNumber << "\n";
			}
		}
		else if (choose == 3)
		{
			system("cls");
			// Задание третье

			int number;
			int maxNumber;

			std::cout << "Введите 7 целых чисел через пробел: ";
			std::cin >> maxNumber;

			for (int i = 1; i < 7; ++i)
			{
				std::cin >> number;

				if (number > maxNumber)
				{
					maxNumber = number;
				}
			}

			std::cout << "Максимальное число: " << maxNumber << "\n";
		}
		else
		{
			std::cout << "Ошибка!";
		}

	}
	else if (choose == 5)
	{
		// Условные конструкции
		system("cls");
		std::cout << "Выберите задание из этой темы\n";
		std::cout << "1 - Задание первое\n";
		std::cout << "2 - Задание первое\n";
		std::cout << "3 - Задание первое\n";
		std::cout << "Ввод: ";
		std::cin >> choose;

		if (choose == 1)
		{
			system("cls");
			// Задание первое

			double dista, time;

			std::cout << "Введите расстояние до аэропорта(в метрах): ";
			std::cin >> dista;
			std::cout << "Введите время за которые нужно доехать(в секундах): ";
			std::cin >> time;
			double speed = dista / time;
			std::cout << "Надо ехать со скоростю: " << speed << " км/ч";

		}
		else if (choose == 2)
		{
			system("cls");
			// Задание второе

			int h1, m1, s1;
			int h2, m2, s2;
			std::cout << "Введите время начала поездки часы: ";
			std::cin >> h1;
			std::cout << "Введите время начала поездки минуты: ";
			std::cin >> m1;
			std::cout << "Введите время начала поездки секунды: ";
			std::cin >> s1;

			std::cout << "\nВведите время окончания поездки часы: ";
			std::cin >> h2;
			std::cout << "Введите время окончания поездки минуты: ";
			std::cin >> m2;
			std::cout << "Введите время окончания поездки секунды: ";
			std::cin >> s2;


			int StartSeconds = h1 * 3600 + m1 * 60 + s1;
			int EndSeconds = h2 * 3600 + m2 * 60 + s2;
			int DurationSec = EndSeconds - StartSeconds;
			int DurationMin = DurationSec / 60;

			int Cost = 2;
			int TotalCost = DurationMin * Cost;
			std::cout << "\nСтоимость поездки: " << TotalCost << " гривен\n";
		}
		else if (choose == 3)
		{
			system("cls");
			// Задание третье

			double distance, gas100km;
			double price1, price2, price3;

			std::cout << "Введите расстояние поездки в км: ";
			std::cin >> distance;
			std::cout << "Введите расход бенза на 100 км в литрах: ";
			std::cin >> gas100km;
			std::cout << "Введите стоимость первого вида бенза (за литр): ";
			std::cin >> price1;
			std::cout << "Введите стоимость второго вида бенза (за литр): ";
			std::cin >> price2;
			std::cout << "Введите стоимость третьего вида бенза (за литр): ";
			std::cin >> price3;

			double fulldistance = distance * (gas100km / 100);
			double cost1 = fulldistance * price1;
			double cost2 = fulldistance * price2;
			double cost3 = fulldistance * price3;

			std::cout << "\n\tСравнительная таблица стоимости поездки\n";
			std::cout << "\t   Вид бенза" << "\t  Стоимость поездки";
			std::cout << "\n\t    Бенз 1: " << "\t\t" << cost1;
			std::cout << "\n\t    Бенз 2: " << "\t\t" << cost2;
			std::cout << "\n\t    Бенз 3: " << "\t\t" << cost3 << "\n";
		}
		else
		{
			std::cout << "Ошибка!";
		}

	}
	else if (choose == 6)
	{
		// Динамические массивы
		system("cls");
		int size = 5;
		int* ptr = nullptr;
		
		allocateMemory(ptr, size);

		fillArray(ptr, size);

		std::cout << "Исходный массив: ";
		printArray(ptr, size);

		addElement(ptr, size, 50);

		std::cout << "После добавления: ";
		printArray(ptr, size);

		insertElement(ptr, size, 25, 2);

		std::cout << "После вставки: ";
		printArray(ptr, size);

		deleteElement(ptr, size, 1);

		std::cout << "После удаления елемента: ";
		printArray(ptr, size);

		deleteArray(ptr, size);

	}
	else if (choose == 7)
	{
		// Строки
		system("cls");
		setlocale(LC_ALL, "ru-RU");
		_setmode(_fileno(stdin), _O_U16TEXT);
		_setmode(_fileno(stdout), _O_U16TEXT);

		std::wstring proposal;
		std::wcout << L"Введите предложение: ";
		std::getline(std::wcin, proposal);

		// Задание первое
		std::wstring result;
		bool NewWord = true;
		for (wchar_t i : proposal)
		{
			if (iswalpha(i))
			{
				if (NewWord)
				{
					result += towupper(i);
					NewWord = false;
				}
				else
				{
					result += towlower(i);
				}
			}
			else
			{
				result += i;
				NewWord = true;
			}
		}

		// Задание второе
		if (proposal.empty())
		{
			std::wcout << L"Строка пустая";
			return 0;
		}

		// Задание третье
		if (result.back() != '.')
		{
			result += '.';
		}
		std::wcout << L"Строка с изменениями: " << result;

		std::wstring searchWord;
		std::wcout << L"\nВведите слово для поиска: ";
		std::wcin >> searchWord;

		// Задание четвёртое
		if (FindWord(result, searchWord))
		{
			std::wcout << L"Слово найдено (с учётом регистра).\n";
		}
		else
		{
			std::wcout << L"Слово не найдено (с учётом регистра).\n";
		}

		// Задание пятое
		if (FindWordIgnoreCase(result, searchWord))
		{
			std::wcout << L"Слово найдено (без учёта регистра).\n";
		}
		else
		{
			std::wcout << L"Слово не найдено (без учёта регистра).\n";
		}
	}
	else
	{
		std::cout << "Ошибка!\n";
	}

	return 0;
}

/*
	// Практика строк

	std::wstring proposal;
	std::wcout << L"Введите предложение: ";
	std::getline(std::wcin, proposal);

	// Задание 1
	std::wstring result;
	bool NewWord = true;
	for (wchar_t i : proposal)
	{
		if (iswalpha(i))
		{
			if (NewWord)
			{
				result += towupper(i);
				NewWord = false;
			}
			else
			{
				result += towlower(i);
			}
		}
		else
		{
			result += i;
			NewWord = true;
		}
	}

	// Задание 2
	if (proposal.empty())
	{
		std::wcout << L"Строка пустая";
		return 0;
	}

	// Задание 3
	if (result.back() != '.')
	{
		result += '.';
	}
	std::wcout << L"Строка с изменениями: " << result;

	std::wstring searchWord;
	std::wcout << L"\nВведите слово для поиска: ";
	std::wcin >> searchWord;

	// Задание 4
	if (FindWord(result, searchWord))
	{
		std::wcout << L"Слово найдено (с учётом регистра).\n";
	}
	else
	{
		std::wcout << L"Слово не найдено (с учётом регистра).\n";
	}

	// Задание 5
	if (FindWordIgnoreCase(result, searchWord))
	{
		std::wcout << L"Слово найдено (без учёта регистра).\n";
	}
	else
	{
		std::wcout << L"Слово не найдено (без учёта регистра).\n";
	}*/

/*	SetConsoleCP(CP_UTF8);
	SetConsoleOutputCP(CP_UTF8);
	srand(time(NULL));

	double apple = 80, orange = 100, apricot = 120, pear = 110;
	double tomato = 80, onion = 100, cucumber = 110;
	double garlic = 120, parsley = 140;
	double hawthorn = 140;
	int choose = 0, Sum = 0, kolvo = 0, proverka = 0, karta = 0, fruitJustBought = 0, hawthornSum = 0;
	bool fruitBought = false, hawthornBought = false;

	while (true)
	{
		system("cls");
		std::cout << "\n\n\n\t\t Добро пожаловать в магазин\n\n\n";
		std::cout << "1 - Начать покупки\n";
		std::cout << "0 - Домой\n\n";
		std::cout << "Ввод: ";
		std::cin >> choose;

		if (choose == 1)
		{
			while (true)
			{
				system("cls");
				std::cout << "\n\n\n\t\t Выберите категорию\n\n\n";
				std::cout << "1 - Фруктовые соки\n";
				std::cout << "2 - Овощные соки\n";
				std::cout << "3 - ЧААААААААААЙ\n";
				std::cout << "4 - Настойки\n";
				std::cout << "5 - На кассу\n";
				std::cout << "0 - Выйти из магазина\n\n";
				std::cout << "Сумма товаров: " << Sum << "р\n";
				std::cout << "Ввод: ";
				std::cin >> choose;

				if (choose == 1)
				{
					while (true)
					{
						system("cls");
						std::cout << "\n\n\n\t\t Выберите сок\n\n\n";
						std::cout << "1 - Яблочный 80р\n";
						std::cout << "2 - Апельсиновый 100р\n";
						std::cout << "3 - Абрикосовый 120р\n";
						std::cout << "4 - Грушевый 110р\n";
						std::cout << "0 - Обратно\n\n";
						std::cout << "Сумма товаров: " << Sum << "р\n";
						std::cout << "Ввод: ";
						std::cin >> choose;
						if (choose == 1)
						{
							std::cout << "Выберите кол-во товара в литрах: ";
							std::cin >> kolvo;
							Sum = Sum + (apple * kolvo);
							fruitJustBought++;
						}
						else if (choose == 2)
						{
							std::cout << "Выберите кол-во товара в литрах: ";
							std::cin >> kolvo;
							Sum = Sum + (orange * kolvo);
							fruitJustBought++;
						}
						else if (choose == 3)
						{
							std::cout << "Выберите кол-во товара в литрах: ";
							std::cin >> kolvo;
							Sum = Sum + (apricot * kolvo);
							fruitJustBought++;
						}
						else if (choose == 4)
						{
							std::cout << "Выберите кол-во товара в литрах: ";
							std::cin >> kolvo;
							Sum = Sum + (pear * kolvo);
							fruitJustBought++;
						}
						else if (choose == 0)
						{
							break;
						}
						else
						{
							std::cout << "\nНекорректный ввод\n";
							Sleep(1000);
						}
						if (fruitJustBought > 0 && !fruitBought)
						{
							fruitBought = true;

							if (hawthornBought)
							{
								Sum -= hawthornSum;
								hawthornBought = false;
								hawthornSum = 0;

								system("cls");
								std::cout << "Покупка фруктового сока убрала боярышник\n";
								std::cout << "Деньги за настойку возвращены в корзину\n";
								std::cout << "Боярышник больше недоступен для покупки\n";
								Sleep(4500);
							}
							else
							{
								std::cout << "\nВнимание! После покупки фруктового сока боярышник недоступен.\n";
								Sleep(4500);
							}
						}
					}
				}

				else if (choose == 2)
				{
					while (true)
					{
						system("cls");
						std::cout << "\n\n\n\t\t Выберите сок\n\n\n";
						std::cout << "1 - Томатный 80р\n";
						std::cout << "2 - Луковый 100р\n";
						std::cout << "3 - Огеречный 110р\n";
						std::cout << "0 - Обратно\n\n";
						std::cout << "Сумма товаров: " << Sum << "р\n";
						std::cout << "Ввод: ";
						std::cin >> choose;
						if (choose == 1)
						{
							std::cout << "Выберите кол-во товара в литрах: ";
							std::cin >> kolvo;
							Sum = Sum + (tomato * kolvo);
						}
						else if (choose == 2)
						{
							std::cout << "Выберите кол-во товара в литрах: ";
							std::cin >> kolvo;
							Sum = Sum + (onion * kolvo);
						}
						else if (choose == 3)
						{
							std::cout << "Выберите кол-во товара в литрах: ";
							std::cin >> kolvo;
							Sum = Sum + (cucumber * kolvo);
						}
						else if (choose == 0)
						{
							break;
						}
						else
						{
							std::cout << "\nНекорректный ввод\n";
							Sleep(1000);
						}
					}
				}

				else if (choose == 3)
				{
					while (true)
					{
						system("cls");
						std::cout << "\n\n\n\t\t Выберите чай\n\n\n";
						std::cout << "1 - Чесночный 120р\n";
						std::cout << "2 - Петрушевый 140р\n";
						std::cout << "0 - Обратно\n\n";
						std::cout << "Сумма товаров: " << Sum << "р\n";
						std::cout << "Ввод: ";
						std::cin >> choose;
						if (choose == 1)
						{
							std::cout << "Выберите кол-во товара в литрах: ";
							std::cin >> kolvo;
							Sum = Sum + (garlic * kolvo);
						}
						else if (choose == 2)
						{
							std::cout << "Выберите кол-во товара в литрах: ";
							std::cin >> kolvo;
							Sum = Sum + (parsley * kolvo);
						}
						else if (choose == 0)
						{
							break;
						}
						else
						{
							std::cout << "\nНекорректный ввод\n";
							Sleep(1000);
						}
					}
				}

				else if (choose == 4)
				{
					while (true)
					{
						system("cls");
						std::cout << "\n\n\n\t\t Выберите настойку\n\n\n";
						std::cout << "1 - Боярышник 140р\n";
						std::cout << "0 - Обратно\n\n";
						std::cout << "Сумма товаров: " << Sum << "р\n";
						std::cout << "Ввод: ";
						std::cin >> choose;
						if (choose == 1)
						{
							if (fruitBought)
							{
								std::cout << "\nБоярышник недоступен\n";
								Sleep(1500);
								break;
							}
							else
							{
								std::cout << "Выберите кол-во товара в литрах: ";
								std::cin >> kolvo;
								hawthornSum = Sum + (hawthorn * kolvo);
								Sum = Sum + hawthornSum;
								hawthornBought = true;
							}
						}
						else if (choose == 0)
						{
							break;
						}
						else
						{
							std::cout << "\nНекорректный ввод\n";
							Sleep(1000);
						}
					}
				}

				else if (choose == 5)
				{
					while (true)
					{
						system("cls");
						std::cout << "\n\n\n\t\t Выберите категорию\n\n\n";
						std::cout << "1 - Наличка\n";
						std::cout << "2 - Карта\n";
						std::cout << "0 - Обратно\n\n";
						std::cout << "Сумма товаров: " << Sum << "р\n";
						std::cout << "Ввод: ";
						std::cin >> choose;
						if (choose == 1)
						{
							std::cout << "Введите сумму товаров: ";
							std::cin >> proverka;
							if (proverka == Sum)
							{
								std::cout << "\nСпасибо за покупку ";
								Sleep(1000);
								break;
							}
							else
							{
								std::cout << "\nНе правильная сумма товаров";
								Sleep(1000);
							}
						}
						else if (choose == 2)
						{
							std::cout << "Введите номер карты: ";
							std::cin >> karta;
							std::cout << "\nСпасибо за покупку ";
							Sleep(1000);
							break;
						}
						else if (choose == 0)
						{
							break;
						}
						else
						{
							std::cout << "\nНекорректный ввод\n";
							Sleep(1000);
						}
					}
				}

				else if (choose == 0)
				{
					break;
				}

				else
				{
					std::cout << "\nНекорректный ввод\n";
					Sleep(1000);
				}
			}
		}
		else if (choose == 0)
		{
			break;
		}
		else
		{
			std::cout << "\nНекорректный ввод\n";
			Sleep(1000);
		}
	}*/

/*	const int size = 5;
	int arr[size]{};
	SetArr(arr, size);
	PrintArr(arr, size);
	std::cout << Sum(5, 56);*/

/*	double first = 0, second = 0;
		int choose = 1;
		std::cout << "Введите число которое будет возведено в степень: ";
		std::cin >> first;
		std::cout << "Введите степень: ";
		std::cin >> second;
		std::cout << "Результат: " << Mypow(first, second, choose);*/

/*	double a = 0;
			double b = 0;
			double d = 0;
			char c = 0;

			std::cout << "\t\t\tКалькулятор\n";
			std::cout << "Введите первое число ";
			std::cin >> a;
			std::cout << "Введите второе число ";
			std::cin >> b;
			std::cout << "Введите знак(+ - * /) ";
			std::cin >> c;
			if (c == '+')
			{
				std::cout << Plus(a, b);
			}
			else if (c == '-')
			{
				std::cout << Minus(a, b);
			}
			else if (c == '*')
			{
				std::cout << Ymnojenie(a, b);
			}
			else if (c == '/')
			{
				if (b != 0)
				{
					std::cout << "Частное: " << Delite(a, b);
				}
				else
				{
					std::cout << "Нельзя\n";
				}
			}
			else
			{
				std::cout << "Ошибка";
			}*/

/*
				тип_возврата Имя_Функции (аргумент_функции, ...)
				{
					тело_функции
				}


			/*const int row = 3, col = 4;

				int arr[row][col], sum = 0;

				for (int i = 0; i < row; i++)
				{
					for (int j = 0; j < col; j++)
					{
						arr[i][j] = rand() % 10;
						sum += arr[i][j];
						std::cout << arr[i][j] << " ";
					}
					std::cout << "| " << sum << "\n";
				}*/

/*	const int size = 10;

					int arr[size]{}, sum_all = 0, sum = 0, som = 0;

					for (int i = 0; i < size; i++)
					{
						arr[i] = rand() % 21 - 10;
					}

					for (int i = 0; i < size; i++)
					{
						std::cout << arr[i] << " ";
						sum_all += arr[i];
					}

					for (int i = 0; i < size; i++)
					{
						if (arr[i] >= 0)
						{
							sum += arr[i];
						}
					}

					for (int i = 0; i < size; i++)
					{
						if (arr[i] <= 0)
						{
							som += arr[i];
						}
					}
					std::cout << "\nСумма положительных чисел: " << sum;
					std::cout << "\nСумма отрицательных чисел: " << som;
					std::cout << "\nСредние арифметическое: " << sum_all / size;*/

/*	SetConsoleCP(CP_UTF8);
						SetConsoleOutputCP(CP_UTF8);
						srand(time(NULL));

						int choose = 0, randomNumber = 0, hp = 0, number = 0;
						int maxHp = 25, maxHpHard = 25, chance = 30;

						while (true)
						{
							system("cls");
							std::cout << "\n\n\n\t\t Игра \"Угадай число\"\n\n\n";
							std::cout << "1 - Начать игру\n";
							std::cout << "2 - Настройки\n";
							std::cout << "0 - Выход\n\n";
							std::cout << "Ввод: ";
							std::cin >> choose;

							if (choose == 1)
							{
								system("cls");
								std::cout << "\n\n\n\t\tВыберите уровень сложности\n\n\n";
								std::cout << "1 - Лёгкий (1 - 500)\n";
								std::cout << "2 - Сложный (1 - 5000)\n";
								std::cout << "0 - Выход в меню\n\n";
								std::cout << "Ввод: ";
								std::cin >> choose;
								if (choose == 1)
								{
									randomNumber = rand() % 500 + 1;
									hp = maxHp;

									while (true)
									{
										std::cout << "Кол-во жизней: " << hp << "\n";
										std::cout << "Введите число от 1 до 500: ";
										std::cin >> number;

										if (number == randomNumber)
										{
											std::cout << "Вы угадали! Поздравляем!\n";

											system("pause");
											break;
										}
										else if (number < 1 || number > 500)
										{
											std::cout << "Вы вышли за лимиты\n";
											Sleep(1000);
										}
										else
										{
											hp--;
											if (hp <= 0)
											{
												std::cout << "Вы проиграли!\n";
												std::cout << "Число компьютера было: " << randomNumber << "\n\n";
												system("pause");
												break;
											}

											std::cout << "\nНе верно\n";
											std::cout << "Кол-во жизней: " << hp << "\n";
											std::cout << "Взять подсказку за 1 жизнь?\n";
											std::cout << "1 - ДА\nЛюбое число - Нет\nВвод: ";
											std::cin >> choose;

											if (choose == 1)
											{

												if (rand() % 101 <= chance)
												{
													std::cout << "Халява\n";
													Sleep(1000);
												}
												else
												{
													hp--;
													if (hp <= 0)
													{
														std::cout << "Вы проиграли!\n";
														std::cout << "Число компьютера было: " << randomNumber << "\n\n";
														system("pause");
														break;
													}
												}

												if (number < randomNumber)
												{
													std::cout << "Ваше число меньше числа компьютера\n";
												}
												else
												{
													std::cout << "Ваше число больше числа компбютера\n";
												}
												Sleep(1500);
											}
											else
											{
												std::cout << "Отказ от подсказок\n";
												Sleep(500);
											}
										}
									}
								}
								else if (choose == 2)
								{
										randomNumber = rand() % 5000 + 1;
										hp = maxHp;

										while (true)
										{
											std::cout << "Кол-во жизней: " << hp << "\n";
											std::cout << "Введите число от 1 до 5000: ";
											std::cin >> number;

											if (number == randomNumber)
											{
												std::cout << "Вы угадали! Поздравляем!\n";

												system("pause");
												break;
											}
											else if (number < 1 || number > 5000)
											{
												std::cout << "Вы вышли за лимиты\n";
												Sleep(1000);
											}
											else
											{
												hp--;
												if (hp <= 0)
												{
													std::cout << "Вы проиграли!\n";
													std::cout << "Число компьютера было: " << randomNumber << "\n\n";
													system("pause");
													break;
												}

												std::cout << "\nНе верно\n";
												std::cout << "Кол-во жизней: " << hp << "\n";
												std::cout << "Взять подсказку за 1 жизнь?\n";
												std::cout << "1 - ДА\nЛюбое число - Нет\nВвод: ";
												std::cin >> choose;

												if (choose == 1)
												{

													if (rand() % 101 <= chance)
													{
														std::cout << "Халява\n";
														Sleep(1000);
													}
													else
													{
														hp--;
														if (hp <= 0)
														{
															std::cout << "Вы проиграли!\n";
															std::cout << "Число компьютера было: " << randomNumber << "\n\n";
															system("pause");
															break;
														}
													}

													if (number < randomNumber)
													{
														std::cout << "Ваше число меньше числа компьютера\n";
													}
													else
													{
														std::cout << "Ваше число больше числа компбютера\n";
													}
													Sleep(1500);
												}
												else
												{
													std::cout << "Отказ от подсказок\n";
													Sleep(500);
												}
											}
										}
								}
								else if (choose == 0)
								{
									break;
								}
								else
								{
									std::cout << "\nНекорректный ввод\n";
									Sleep(1500);
								}
							}
							else if (choose == 2)
							{
								while (true)
								{
									system("cls");
									std::cout << "\n\n\n\t\tНастройки игры\"\n\n\n";
									std::cout << "1 - Изменить кол-во жизней для легкой игры\n";
									std::cout << "2 - Изменить кол-во жизней для сложной игры\n";
									std::cout << "3 - Изменить шанс бесплатной подсказки для сложной игры\n";
									std::cout << "0 - Выход\n\n";
									std::cout << "Ввод: ";
									std::cin >> choose;

									if (choose == 1)
									{
										while (true)
										{
											std::cout << "Введите кол-во жизней для легкой сложности: ";
											std::cin >> choose;
											if (choose < 1 || choose > 100)
											{
												std::cout << "Допустимое значения от 1 до 100\n";
												Sleep(1500);
											}
											else
											{
												std::cout << "Успешно\n";
												maxHp = choose;
												Sleep(1500);
												break;
											}
										}
									}
									else if (choose == 2)
									{
										while (true)
										{
											std::cout << "Введите кол-во жизней для сложной сложности: ";
											std::cin >> choose;
											if (choose < 1 || choose > 100)
											{
												std::cout << "Допустимое значения от 1 до 100\n";
												Sleep(1500);
											}
											else
											{
												std::cout << "Успешно\n";
												maxHp = choose;
												Sleep(1500);
												break;
											}
										}
									}
									else if (choose == 3)
									{
										while (true)
										{
											std::cout << "Введите шанс бесплатной подсказки для сложной игры: ";
											std::cin >> choose;
											if (choose < 0 || choose > 100)
											{
												std::cout << "Допустимое значения от 0 до 100\n";
												Sleep(1500);
											}
											else
											{
												std::cout << "Успешно\n";
												chance = choose;
												Sleep(1500);
												break;
											}
										}
									}
									else if (choose == 0)
									{
										break;
									}
									else
									{
										std::cout << "Некорректный ввод\n";
										Sleep(1000);
									}
								}
							}
							else if (choose == 0)
							{
								system("cls");
								std::cout << "\n\n\n\t\tСпасибо за игру\n\n\n";
								break;
							}
							else
							{
								std::cout << "\nНекорректный ввод\n";
								Sleep(1500);
							}
						}*/

/*	double a = 0, b = 0, c = 0, d = 0, x1 = 0, x2 = 0;

std::cout << "Решение полниго квадратного уравнения\n\n";
std::cout << "ax^2 + bx + c = 0\n\n";
std::cout << "Введите А: ";
std::cin >> a;
std::cout << "Введите B: ";
std::cin >> b;
std::cout << "Введите C: ";
std::cin >> c;

std::cout << "\n" << a << "x^2 + " << b << "x + " << c << " = 0\n\n";

d = std::pow(b, 2) - 4 * a * c;

std::cout << "\nДискриминант: " << d << "\n\n";

if (d < 0)
{
std::cout << "Нет корней\n";
}
else if (d == 0)
{
x1 = -b / (2 * a);
std::cout << "Один корень: " << x1 << "\n\n";
}
else
{
x1 = (-b + std::sqrt(b)) / (2 * a);
x2 = (-b - std::sqrt(b)) / (2 * a);
std::cout << "Первый корень: " << x1 << "\n\n";
std::cout << "Второй корень: " << x2 << "\n\n";
}

return 0;
}*/

/* int main()
						{
							SetConsoleCP(CP_UTF8);
							SetConsoleOutputCP(CP_UTF8);
							std::cout << "Как вас зовут?\n";
							std::cout << "\tЗачем нужна еда?\n";
							std::cout << "\t\tЗачем вам ваш сосед?\n";
							std::cout << "\t" << 200 << " Сколько он стоит?\n";
							std::cout << "Что такое что?\n";

							return 0;
						}
						*/

/*

							Типы данных:

							bool				true/false   0 - false
							char				'+'		43		-128 -- 127
							unsigned char		'#'				0 -- 255

							short				123				-32768 -- 32767
							unsigned short		123				0 -- 65535

							int					456326			-2147483648 -- 2147483647
							long long int		12345678		дофига
							unsigned int		123465463		0 -- 4294967295

							float				12345.4561		3.4E+-38
							double				12345687.10536	1.7E+-308
							lond double			no comment		3.4e-4932 -- 1.1e+4932

							Операторы:

							математические: + - * / = % ++  -- += -= *= /= ()
							сравнительные: > < >= <= != == <=>
							логические: && (и)    || (или)    ! (не)

							ТАБУ:  goto   and or not   int имяПеременной


						*/