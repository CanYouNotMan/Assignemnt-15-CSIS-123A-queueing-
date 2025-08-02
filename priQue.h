/*
Nick Ha

priQue.cpp
7/30/2025
Assignment 15
*/
#pragma once
#ifndef PRIQUE_H
#define PRIQUE_H

#include <string>
#include <set>
#include <stdexcept>
#include "Node.h"

//When using template, put all code in header file or else it woudl get linking error
template <class T>
class priQue
{
private:
	std::multiset<Node<T>> queue;
public:
	//fucntion
	void enqueue(T string, int priorityNumb)
	{
		if (priorityNumb < 1 || priorityNumb > 10)
		{
			priorityNumb = 5;
		}
		queue.insert(Node<T>(string, priorityNumb));
	}
	T dequeue()
	{
		if (queue.empty())
			throw std::out_of_range("Queue is empty");
		auto it = queue.begin();
		T result = it->getData();
		queue.erase(it);
		return result;
	}
	T peek()
	{
		if (queue.empty())
		{
			throw std::out_of_range("Queue is empty");
		}
		return queue.begin()->getData();
	}
	int size() { return queue.size(); }

	//default constructor
	priQue() {};
};
#endif