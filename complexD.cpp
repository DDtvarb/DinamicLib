// complexD.cpp
#include "complex.h"
#include <iostream>
#include <iomanip>
#include "complexD.h"

// Конструкторы
ComplexClass::ComplexClass() : value{ 0.0, 0.0 } {}

ComplexClass::ComplexClass(double real, double imag) : value{ real, imag } {}

ComplexClass::ComplexClass(const Complex& c) : value{ c } {}

// Методы, использующие функции из статической библиотеки
ComplexClass ComplexClass::add(const ComplexClass& other) const {
	Complex result = ::add(this->value, other.value);
	return ComplexClass(result);
}

ComplexClass ComplexClass::subtract(const ComplexClass& other) const {
	Complex result = ::subtract(this->value, other.value);
	return ComplexClass(result);
}

ComplexClass ComplexClass::multiply(const ComplexClass& other) const {
	Complex result = ::multiply(this->value, other.value);
	return ComplexClass(result);
}

double ComplexClass::modulus() const {
	return ::modulus(this->value);
}

// Геттеры и сеттеры
double ComplexClass::getReal() const {
	return value.real;
}

double ComplexClass::getImag() const {
	return value.imag;
}

void ComplexClass::setReal(double real) {
	value.real = real;
}

void ComplexClass::setImag(double imag) {
	value.imag = imag;
}

void ComplexClass::setValue(double real, double imag) {
	value.real = real;
	value.imag = imag;
}

// Методы вывода
void ComplexClass::print() const {
	std::cout << std::fixed << std::setprecision(2);
	std::cout << value.real;
	if (value.imag >= 0) {
		std::cout << " + " << value.imag << "i";
	}
	else {
		std::cout << " - " << -value.imag << "i";
	}
}

void ComplexClass::print(const std::string& name) const {
	std::cout << name << " = ";
	print();
	std::cout << std::endl;
}

// Операторы
ComplexClass ComplexClass::operator+(const ComplexClass& other) const {
	return add(other);
}

ComplexClass ComplexClass::operator-(const ComplexClass& other) const {
	return subtract(other);
}

ComplexClass ComplexClass::operator*(const ComplexClass& other) const {
	return multiply(other);
}

// Получение внутренней структуры
Complex ComplexClass::getComplex() const {
	return value;
}