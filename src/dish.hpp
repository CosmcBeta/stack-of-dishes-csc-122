#pragma once

#include <string>

class Dish
{
public:
	Dish(std::string description);
	std::string getDescription() const;

private:
	std::string description_;
};
