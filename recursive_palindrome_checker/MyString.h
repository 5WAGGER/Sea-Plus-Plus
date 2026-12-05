#ifndef MYSTRING_H
#define MYSTRING_H

#include <iostream>

// Dynamic C-string wrapper class
class MyString {
public:
   MyString();
   MyString(const char* cstr);
   MyString(const MyString& other);
   ~MyString();
   MyString& operator=(const MyString& other);

   int length() const;
   char& operator[](int index);
   const char& operator[](int index) const;

   friend std::ostream& operator<<(std::ostream& out, const MyString& str);
   friend std::istream& operator>>(std::istream& in, MyString& str);
   friend std::istream& getline(std::istream& in, MyString& str);
   friend bool operator==(const MyString& lhs, const MyString& rhs);

private:
   char* data;
   int len;
};

#endif
