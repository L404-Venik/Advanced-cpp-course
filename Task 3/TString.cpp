#include <utility>
#include <type_traits>
#include <cstring>
#include <iostream>

// Main string structure
template <char... c>
struct TString
{
	static constexpr const char value[sizeof...(c) + 1] = { c..., '\0' }; // zero terminated string

	constexpr static size_t size()
	{
		return sizeof...(c);
	}
};

// Defining a static character array
template <char... c>
constexpr const char TString<c...>::value[sizeof...(c) + 1];

// The operator for concatenating two TStrings
template <char... c1, char... c2>
constexpr auto operator+(TString<c1...>, TString<c2...>)
{
	return TString<c1..., c2...>{};
}

// The TString comparison operator with another string
template <char... c1, char... c2>
constexpr bool operator==(TString<c1...>, TString<c2...>)
{
	return TString<c1...>::size() == TString<c2...>::size() &&
		std::strcmp(TString<c1...>::value, TString<c2...>::value) == 0;
}

// A custom literal for creating a TString
template <char... c>
constexpr TString<c...> operator"" _s() noexcept
{
	return {};
}

int main()
{
	constexpr auto hello = "hello"_s + " world"_s;
	static_assert(hello == "hello world"_s);
	return 0;
}