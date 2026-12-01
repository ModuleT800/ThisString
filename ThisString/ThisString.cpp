#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;

class String
{
private:
	char* str;
	size_t length;
public:
	String(const char* s = "")
	{
		length = strlen(s);
		str = new char[length + 1];
		strcpy(str, s);
	}
	String& operator=(const String& other)
	{
		if (this != &other)
		{
			delete[] str;
			length = other.length;
			str = new char[length + 1];
			strcpy(str, other.str);
		}
		return *this;
	}
	~String()
	{
		delete[] str;
	}
	void print() const
	{
		cout << str << endl;
	}

	size_t getLength() const
	{
		return length;
	}

	bool isEmpty()
	{
		return length == 0;
	}

	void clear()
	{
		delete[] str;
		str = new char[1];
		str[0] = '\0';
		length = 0;
	}

	char getAt(size_t index)
	{
		if (index >= length)
		{
			throw out_of_range("Index out of range");
			return '\0';
		}
		return str[index];
	}

	void setAt(size_t index, char c)
	{
		if (index >= length)
		{
			throw out_of_range("Index out of range");
			return;
		}
		str[index] = c;
	}

	int compare(const String& other) const
	{
		return strcmp(str, other.str);
	}

	void append(const String& other)
	{
		size_t newLength = length + other.length;
		char* newStr = new char[newLength + 1];
		strcpy(newStr, str);
		strcat(newStr, other.str);
		delete[] str;
		str = newStr;
		length = newLength;
	}

	int find(char ch)
	{
		for (size_t i = 0; i < length; ++i)
		{
			if (str[i] == ch)
			{
				return static_cast<int>(i);
			}
		}
		return -1;
	}

	void toUpperCase()
	{
		for (size_t i = 0; i < length; i++)
		{
			str[i] = toupper(static_cast<unsigned char>(str[i]));
		}
	}
};

int main()
{
	MyString str1("Hello");
	MyString str2(" World");

	cout << "First string: ";
	str1.print();

	cout << "Second string: ";
	str2.print();

	cout << "\nLength: " << str1.getLength() << endl;

	cout << "Is empty: " << str1.isEmpty() << endl;

	cout << "\nCharacter at index 1: " << str1.getAt(1) << endl;

	str1.setAt(0, 'Y');

	cout << "After setAt: ";
	str1.print();

	cout << "\nComparison: " << str1.compare(str2) << endl;

	str1.append(str2);

	cout << "After append: ";
	str1.print();

	cout << "\nFind 'o': " << str1.find('o') << endl;

	str1.toUpper();

	cout << "After toUpper: ";
	str1.print();

	str1.clear();

	cout << "\nAfter clear: ";
	str1.print();

	cout << "Is empty: " << str1.isEmpty() << endl;
	return 0;
}
