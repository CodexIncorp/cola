#pragma once
#include "Queue.h"
class MyQueue :public Queue
{
private:
	class Node {
	public:
		Trabajo trabajo;
		Node* next;
		Node(Trabajo trabajo) :trabajo(trabajo), next(nullptr) {}
		~Node() {}
	};
	Node* front = nullptr;
	Node* back = nullptr;

public:
	void push(Trabajo trabajo) override {
		Node* node = new Node(trabajo);
		if (front == nullptr)
			front = node;
		else
			back->next = node;
		back = node;
	}

	void pop() override {
		if (front != nullptr) {
			Node* leave = front;
			front = front->next;
			delete leave;
			if (front == nullptr)
				back = nullptr;
		}
	}

	Trabajo& get() const override {
		if (front == nullptr) throw runtime_error("Cola vacia");
		else return front->trabajo;
	}

	bool isEmpty() const override {
		return front == nullptr;
	}

	~MyQueue() {
		while (!isEmpty())pop();
	}
};

