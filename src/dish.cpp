#include "dish.hpp"

#include <string>

Dish::Dish(std::string description)
{
	description_ = description;
}

std::string Dish::getDescription() const
{
	return description_;
}
