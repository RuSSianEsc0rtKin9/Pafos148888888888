#include "mira.h"
void addBook() {
	if (bookCount >= MAX_BOOKS) {
		cout << "Библиотека заполнена!" << endl;
		return;
	}

	Book b;
	cout << "Введите ID книги: ";
	cin >> b.id;
	cout << "Введите название: ";
	cin.ignore();
	getline(cin, b.title);
	cout << "Введите автора: ";
	getline(cin, b.author);
	cout << "Введите отдел (Художественный/Исторический/Языковой): ";
	getline(cin, b.department);
	b.available = true;

	library[bookCount] = b;
	bookCount++;
	cout << "Книга успешно добавлена!" << endl;
}