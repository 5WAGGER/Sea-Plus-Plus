/*
 * Quentin Jeriko
 * COMS 215
 * 3/11/2026
 * Project 25.2: Recursive palindrome checker
 * Reads MyStrings until "quit" and reports whether each is a palindrome,
 * ignoring case, punctuation, and whitespace.
 */

#include <iostream>
#include <cctype>
#include "MyString.h"
using namespace std;

// Recursively returns true if str[leftBound..rightBound] is a palindrome, ignoring case, punctuation, and whitespace.
bool isAPalindrome(const MyString& str, int leftBound, int rightBound) {
   // Base case: empty or single-character range is a palindrome
   if (leftBound >= rightBound) {
      return true;
   }
   // Skip a punctuation or whitespace character on the left
   if (ispunct(str[leftBound]) || isspace(str[leftBound])) {
      return isAPalindrome(str, leftBound + 1, rightBound);
   }
   // Skip a punctuation or whitespace character on the right
   if (ispunct(str[rightBound]) || isspace(str[rightBound])) {
      return isAPalindrome(str, leftBound, rightBound - 1);
   }
   // Mismatched ends mean it is not a palindrome
   if (toupper(str[leftBound]) != toupper(str[rightBound])) {
      return false;
   }
   // Ends match, so check the inner range
   return isAPalindrome(str, leftBound + 1, rightBound - 1);
}

int main() {
   MyString input;

   cout << "Enter a string: ";
   getline(cin, input);

   while (!(input == "quit")) {
      if (isAPalindrome(input, 0, input.length() - 1)) {
         cout << input << " is a palindrome." << endl;
      }
      else {
         cout << input << " is not a palindrome." << endl;
      }
      cout << "Enter a string: ";
      getline(cin, input);
   }

   return 0;
}

