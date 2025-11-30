#include "../src/dish_stack.hpp"

#include <catch2/benchmark/catch_benchmark.hpp>
#include <catch2/benchmark/catch_constructor.hpp>
#include <catch2/catch_test_macros.hpp>
#include <catch2/generators/catch_generators_range.hpp>

TEST_CASE("DishStack starts empty")
{
	DishStack stack;
	REQUIRE(stack.size() == 0);
}

TEST_CASE("DishStack push adds dish to stack")
{
	DishStack stack;
	Dish dish("Plate");

	stack.push(dish);

	REQUIRE(stack.size() == 1);
}

TEST_CASE("DishStack push multiple dishes increases size")
{
	DishStack stack;
	Dish dish1("Plate");
	Dish dish2("Bowl");
	Dish dish3("Cup");

	stack.push(dish1);
	stack.push(dish2);
	stack.push(dish3);

	REQUIRE(stack.size() == 3);
}

TEST_CASE("DishStack pop removes and returns top dish")
{
	DishStack stack;
	Dish dish("Plate");

	stack.push(dish);
	Dish popped = stack.pop();

	REQUIRE(stack.size() == 0);
	REQUIRE(popped.getDescription() == "Plate");
}

TEST_CASE("DishStack pop follows LIFO order")
{
	DishStack stack;
	Dish dish1("Plate");
	Dish dish2("Bowl");
	Dish dish3("Cup");

	stack.push(dish1);
	stack.push(dish2);
	stack.push(dish3);

	Dish popped1 = stack.pop();
	Dish popped2 = stack.pop();
	Dish popped3 = stack.pop();

	REQUIRE(popped1.getDescription() == "Cup");
	REQUIRE(popped2.getDescription() == "Bowl");
	REQUIRE(popped3.getDescription() == "Plate");
}

TEST_CASE("DishStack pop on empty stack throws exception")
{
	DishStack stack;

	REQUIRE_THROWS(stack.pop());
}

TEST_CASE("DishStack peek returns top dish without removing")
{
	DishStack stack;
	Dish dish("Plate");

	stack.push(dish);
	Dish peeked = stack.peek();

	REQUIRE(stack.size() == 1);
	REQUIRE(peeked.getDescription() == "Plate");
}

TEST_CASE("DishStack peek returns most recently pushed dish")
{
	DishStack stack;
	Dish dish1("Plate");
	Dish dish2("Bowl");

	stack.push(dish1);
	stack.push(dish2);
	Dish peeked = stack.peek();

	REQUIRE(peeked.getDescription() == "Bowl");
	REQUIRE(stack.size() == 2);
}

TEST_CASE("DishStack peek on empty stack throws exception")
{
	DishStack stack;

	REQUIRE_THROWS(stack.peek());
}

TEST_CASE("DishStack push to full stack throws exception")
{
	DishStack stack;
	Dish dish("Plate");

	for (int i = 0; i < MAX_SIZE; i++)
	{
		stack.push(dish);
	}

	REQUIRE(stack.size() == MAX_SIZE);
	REQUIRE_THROWS(stack.push(dish));
}

TEST_CASE("DishStack push to full stack leaves stack unchanged")
{
	DishStack stack;
	Dish dish1("Plate");
	Dish dish2("Bowl");

	for (int i = 0; i < MAX_SIZE; i++)
	{
		stack.push(dish1);
	}

	int sizeBefore = stack.size();

	try
	{
		stack.push(dish2);
	}
	catch (...)
	{}

	REQUIRE(stack.size() == sizeBefore);
	REQUIRE(stack.peek().getDescription() == "Plate");
}

TEST_CASE("DishStack size reflects current number of elements")
{
	DishStack stack;
	Dish dish("Plate");

	REQUIRE(stack.size() == 0);

	stack.push(dish);
	REQUIRE(stack.size() == 1);

	stack.push(dish);
	REQUIRE(stack.size() == 2);

	stack.pop();
	REQUIRE(stack.size() == 1);

	stack.pop();
	REQUIRE(stack.size() == 0);
}

TEST_CASE("DishStack operations maintain stack integrity")
{
	DishStack stack;
	Dish dish1("Plate");
	Dish dish2("Bowl");

	stack.push(dish1);
	stack.push(dish2);
	stack.pop();
	stack.push(dish2);

	Dish top = stack.peek();

	REQUIRE(top.getDescription() == "Bowl");
	REQUIRE(stack.size() == 2);
}
