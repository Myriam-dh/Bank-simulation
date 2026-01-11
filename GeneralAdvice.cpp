#include <iostream>
#include "GeneralAdvice.hpp"

GeneralAdvice::GeneralAdvice(int i, const std::string& t, const std::string& c) {
    id = i;
    title = t;
    content = c;
}

int GeneralAdvice::getId() const { return id; }   // getter // returns the id
std::string GeneralAdvice::getTitle() const { return title; }   // returns the title
std::string GeneralAdvice::getContent() const { return content; } // returns the content

void GeneralAdvice::setId(int i) { id = i; }  // setter, modifies id, title, and content
void GeneralAdvice::setTitle(const std::string& t) { title = t; }
void GeneralAdvice::setContent(const std::string& c) { content = c; }

// display
void GeneralAdvice::display() const {
    std::cout << "General Advice\n";
    std::cout << "ID: " << id << "\n";
    std::cout << "Title: " << title << "\n";
    std::cout << "Content: " << content << "\n";
    std::cout << "=====================\n";
}
