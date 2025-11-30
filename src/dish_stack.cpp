#include "dish_stack.hpp"
#include "dish.hpp"

#include <stdexcept>
#include <string>

DishStack::DishStack(): size_(0) {}

void DishStack::push(const Dish& dish)
{
	if (size_ == MAX_SIZE)
		throw std::overflow_error("The stack full (" + std::to_string(MAX_SIZE) + " items)\n");
	dishStack_[size_] = dish;
	size_++;
}

Dish DishStack::pop()
{
	if (size_ == 0) throw std::runtime_error("There are no items in the stack");
	size_--;
	return dishStack_[size_];
}

Dish DishStack::peek() const
{
	if (size_ == 0) throw std::runtime_error("There are no items in the stack");
	return dishStack_[size_ - 1];
}

int DishStack::size() const
{
	return size_;
}
