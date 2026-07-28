#include <iostream>

int main()
{
	int value = 0;
	while (true)
	{
		// 입력
		char buffer[50] = {};
		std::cout << "0이 아닌 첫번째 숫자 입력: ";
		std::cin >> buffer;

		// int -> 32bit? No, int의 최소 비트가 32비트
		// 언리얼에서 int32로 재정의해서 쓰는 이유?
		
		if ((value = atoi(buffer)) == 0)
		{
			std::cout << "Insert Number\n";
		}
		else break;

		//std::cout << "입력한 숫자 = " << value << "\n";
	}

	int value2 = 0;
	std::cout << "두번째 숫자 입력: ";
	std::cin >> value2;
	//while (true)
	//{
	//	
	//}
	

	std::cin.get();
}