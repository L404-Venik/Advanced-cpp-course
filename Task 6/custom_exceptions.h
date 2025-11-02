#pragma once

#include "gtest/gtest.h"
#include <iostream>
#include <sstream>
#include <stdexcept>
#include <string>


// Base exception class
class TMyException : public std::runtime_error
{
	std::string message;

public:

	explicit TMyException(const std::string& msg = "")
		: std::runtime_error(msg), message(msg) {}

	// operator for adding text to an exception
	TMyException& operator<<(const std::string& text)
	{
		message += text;
		return *this;
	}

	// what() method override
	const char* what() const noexcept override
	{
		return message.c_str();
	}

};

// successor classes
class DerivedException1 : public TMyException
{
public:
	explicit DerivedException1(const std::string& msg = "")
		: TMyException(msg) {
	}
};

class DerivedException2 : public TMyException
{
public:
	explicit DerivedException2(const std::string& msg = "")
		: TMyException(msg) {
	}
};

class DerivedException3 : public TMyException
{

public:
	explicit DerivedException3(const std::string& msg = "")
		: TMyException(msg) {
	}
};