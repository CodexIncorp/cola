#include "MyQueue.h"

int main()
{
	Trabajo tr1 = Trabajo("Matematicas", "Pedro");
	Trabajo tr2 = Trabajo("Tarea", "Rosy");
	Trabajo tr3 = Trabajo("IO", "Adrik");
	Queue* cola = new MyQueue();

	if (cola->isEmpty())
		cout << "Cola vacia." << endl << endl;

	cola->push(tr1);
	cola->push(tr2);
	cola->push(tr3);

	while (!cola->isEmpty()) {
		cout << cola->get().getAutor() << endl;
		cola->pop();
	}
	delete cola;

	cout << endl << endl;
	system("pause");
	return 0;
}

