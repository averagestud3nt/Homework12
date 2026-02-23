#include <iostream>

// # 2

//void modify(char* str) {
//	str[0] = 'H';
//}

// # 3

//class Animal
//{
//public:
//	virtual void speak() const {
//		std::cout << "Animal";
//	}
//};

//class Dog : public Animal
//{
//public:
//	void bark() const {
//		std::cout << "Dog";
//	}
//};

//void accept(Animal* ptr)
//{
//	Dog* temp = dynamic_cast<Dog*>(ptr);
//
//	if (temp)
//	{
//		temp->bark();
//	}
//	else
//	{
//		std::cout << "not dawg";
//	}
//}

void main()
{
	// # 1

	//double number;

	//std::cout << "Enter a double: ";
	//std::cin >> number;
	//int finalNumber = static_cast<int>(number);

	//std::cout << "Double: " << number << std::endl;
	//std::cout << "Integer: " << finalNumber << std::endl;

	// # 2

	//const char* text = "hello";

	//modify(const_cast<char*>(text));
	// программа не перевіряє покажчиків/передваних
	// данних на констатність, що призводить до зависання программи

	// # 3

	//Animal* animal = new Animal;

	//accept(animal);
}