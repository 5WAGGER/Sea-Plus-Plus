/*
 * Your Name
 * CS 10B
 * Date
 * MyString class implementation
 */

#include "MyString.h"
#include <cstring>
using namespace std;

// Default constructor: creates an empty string.
MyString::MyString() {
   len = 0;
   data = new char[1];
   data[0] = '\0';
}

// Constructs a MyString from a C string.
MyString::MyString(const char* cstr) {
   len = static_cast<int>(strlen(cstr));
   data = new char[len + 1];
   strcpy(data, cstr);
}

// Copy constructor: makes a deep copy.
MyString::MyString(const MyString& other) {
   len = other.len;
   data = new char[len + 1];
   strcpy(data, other.data);
}

// Destructor: frees the dynamic memory.
MyString::~MyString() {
   delete[] data;
}

// Assignment operator: deep copy with self-assignment check.
MyString& MyString::operator=(const MyString& other) {
   if (this != &other) {
      char* newData = new char[other.len + 1];
      strcpy(newData, other.data);
      delete[] data;
      data = newData;
      len = other.len;
   }
   return *this;
}

// Returns the number of characters in the string.
int MyString::length() const {
   return len;
}

// Returns a modifiable reference to the character at index.
char& MyString::operator[](int index) {
   return data[index];
}

// Returns a read-only reference to the character at index.
const char& MyString::operator[](int index) const {
   return data[index];
}

// Writes the string to an output stream.
ostream& operator<<(ostream& out, const MyString& str) {
   out << str.data;
   return out;
}

// Reads one whitespace-delimited word from an input stream.
istream& operator>>(istream& in, MyString& str) {
   char buffer[1024];
   in >> buffer;
   if (in) {
      str = MyString(buffer);
   }
   return in;
}

// Reads a whole line (spaces included) into str; the newline is discarded.
istream& getline(istream& in, MyString& str) {
   int capacity = 16;
   int count = 0;
   char* buffer = new char[capacity];
   char ch;

   while (in.get(ch) && ch != '\n') {
      if (count + 1 >= capacity) {
         capacity *= 2;
         char* bigger = new char[capacity];
         for (int i = 0; i < count; ++i) {
            bigger[i] = buffer[i];
         }
         delete[] buffer;
         buffer = bigger;
      }
      buffer[count++] = ch;
   }
   buffer[count] = '\0';

   if (count > 0 || in.good() || in.eof()) {
      str = MyString(buffer);
   }
   delete[] buffer;
   return in;
}

// Returns true if both strings have the same characters.
bool operator==(const MyString& lhs, const MyString& rhs) {
   return strcmp(lhs.data, rhs.data) == 0;
}
