#pragma once

#include "dish.hpp"

#include <array>

class DishStack
{
public:
	DishStack();
	void push(const Dish& dish);
	Dish pop();
	Dish peek() const;
	int size() const;

private:
	std::array<Dish, 50> dishStack_;
	int size_;
};
