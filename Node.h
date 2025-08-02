/*
Nick Ha

Node.h
7/30/2025
Assignment 15
*/
#pragma once
#ifndef NODE_H
#define NODE_H



#include <string>
//When using template, put all code in header file or else it woudl get linking error
template <class T>
class Node
{
private:
	T data;
	int priority;

public:
	//default constructor
	Node(const T& string, int prio) : data(string), priority(prio) {}
	bool operator<(const Node& other) const { return priority > other.priority; } //highest number first

	T getData() const { return this->data; }
	int getPriority() const { return this->priority; }

};



#endif