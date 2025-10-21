#pragma once
#include "comun.h"

class Trabajo
{
private:
	string titulo;
	string autor;
	bool impreso = false;

public:
	Trabajo() = default;
	Trabajo(string titulo, string autor)
		:titulo(titulo), autor(autor) {
	}

	string getTitulo() { return titulo; }
	void setTitulo(string titulo) { this->titulo = titulo; }
	string getAutor() { return autor; }
	void setAutor(string autor) { this->autor = autor; }
	bool esImpreso() const { return impreso; }
	void setImpreso(bool impreso) { this->impreso = impreso; }

	~Trabajo() {}
};

