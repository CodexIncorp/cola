#pragma once
#include "Trabajo.h"

class Queue
{
public:
	virtual void push(Trabajo trabajo) = 0;
	virtual void pop() = 0;
	virtual Trabajo& get() const = 0;
	virtual bool isEmpty() const = 0;
	virtual ~Queue() {}
};

