#pragma once

class Vector2
{
	float x;
	float y;
public:
	Vector2()
	{
		x = 0.0f;
		y = 0.0f;
	}
	void Set(float x, float y)
	{
		this->x = x;
		this->y = y;
	};
	void X(float x) 
	{
		this->x = x;
	};
	void Y(float y)
	{
		this->y = y;
	};
	float X() const { return x; };
	float Y() const { return y; };
};

//void Vector2::Set(float x, float y)
//{
//	this->x = x;
//	this->y = y;
//}
//void Vector2::X(float x)
//{
//	this->x = x;
//}
//void Vector2::Y(float y)
//{
//	this->y = y;
//}
//
//float Vector2::X()
//{
//	return x;
//}
//float Vector2::Y()
//{
//	return y;
//}