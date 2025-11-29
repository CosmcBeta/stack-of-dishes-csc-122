#pragma once

#include "dish.hpp"

class DishStack
{
public:
	DishStack();
	void push(const Dish& dish);
	Dish pop() const;
	Dish peek() const;
	int size() const;

private:
	Dish dishStack_[50];
	int size_;
};
