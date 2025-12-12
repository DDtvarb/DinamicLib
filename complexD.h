//complexD.h
#ifndef COMPLEX_CLASS_H
#define COMPLEX_CLASS_H

#ifdef COMPLEXDYNAMICLIB_EXPORTS
#define COMPLEX_API __declspec(dllexport)
#else
#define COMPLEX_API __declspec(dllimport)
#endif

// Включаем заголовок статической библиотеки
#include "complex.h"

class COMPLEX_API ComplexClass {
private:
	Complex value;  // Используем структуру из статической библиотеки

public:
	// Конструкторы
	ComplexClass();
	ComplexClass(double real, double imag);
	ComplexClass(const Complex& c);

	// Методы для операций (используют функции из статической библиотеки)
	ComplexClass add(const ComplexClass& other) const;
	ComplexClass subtract(const ComplexClass& other) const;
	ComplexClass multiply(const ComplexClass& other) const;
	double modulus() const;

	// Методы для получения/установки значений
	double getReal() const;
	double getImag() const;
	void setReal(double real);
	void setImag(double imag);
	void setValue(double real, double imag);

	// Метод для вывода
	void print() const;
	void print(const std::string& name) const;

	// Операторы (опционально, для удобства)
	ComplexClass operator+(const ComplexClass& other) const;
	ComplexClass operator-(const ComplexClass& other) const;
	ComplexClass operator*(const ComplexClass& other) const;

	// Получение внутренней структуры
	Complex getComplex() const;
};

#endif // COMPLEX_CLASS_H
