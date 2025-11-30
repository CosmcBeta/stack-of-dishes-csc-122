#pragma once

#include "dish.hpp"

#include <array>

constexpr int MAX_SIZE = 50;

class DishStack
{
public:
	DishStack();
	void push(const Dish& dish);
	Dish pop();
	Dish peek() const;
	int size() const;

private:
	std::array<Dish, MAX_SIZE> dishStack_;
	int size_;
};
