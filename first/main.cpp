#include <iostream>

using namespace std;
int main()
{
	std::cout << "	bool					" << sizeof(bool) << " " << "0 " << "1 " << std::endl;
	std::cout << "	char           " << sizeof(char) << " " << SCHAR_MIN << " " << SCHAR_MAX << std::endl;
	std::cout << "	unsigned char			" << sizeof(char) << " " << "0 " << UCHAR_MAX << std::endl;
	std::cout << "	short					" << sizeof(short) << "	" << SHRT_MIN << " " << SHRT_MAX << std::endl;
	std::cout << "	unsigned short		" << sizeof(short) << " " << "0 " << USHRT_MAX << std::endl;
	std::cout << "	int					" << sizeof(int) << " " << INT_MIN << " " << INT_MAX << std::endl;
	std::cout << "	unsigned int			" << sizeof(int) << " " << "0 " << UINT_MAX << std::endl;
	std::cout << "	long					" << sizeof(long) << " " << LONG_MIN << " " << LONG_MAX << std::endl;
	std::cout << "	unsigned long			" << sizeof(long) << " " << "0 " << ULONG_MAX << std::endl;
	std::cout << "	long long				" << sizeof(long long) << " " << LLONG_MIN << " " << LLONG_MAX << std::endl;
	std::cout << "	unsigned long long	" << sizeof(long long) << " " << "0 " << ULLONG_MAX << std::endl;
	std::cout << "	float					" << sizeof(float) << " " << FLT_MIN << " " << FLT_MAX << std::endl;
	std::cout << "	double				" << sizeof(double) << " " << DBL_MIN << " " << DBL_MAX << std::endl;

	int x = 5;
	std::cout << x << std::endl;
	x += 2;
	std::cout << x << std::endl;
	
	return 0;
}