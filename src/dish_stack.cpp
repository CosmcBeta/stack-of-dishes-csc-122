#include "dish_stack.hpp"
#include "dish.hpp"

DishStack::DishStack(): size_(0) {}

void DishStack::push(const Dish& dish)
{
	dishStack_[size_] = dish;
	size_++;
}

Dish DishStack::pop()
{
	size_--;
	return dishStack_[size_];
}

Dish DishStack::peek() const
{
	// if (size_ == 0) return something meaning its empty
	return dishStack_[size_ - 1];
}

int DishStack::size() const
{
	return size_;
}
