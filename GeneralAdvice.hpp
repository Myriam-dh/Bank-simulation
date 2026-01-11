#ifndef GENERALADVICE_HPP   // prevent multiple inclusions
#define GENERALADVICE_HPP

#include <string>    // for std::string
#include <iostream>  // for display()

class GeneralAdvice {
private:
    int id;                  // unique advice ID
    std::string title;       // advice title
    std::string content;     // advice content

public:
    GeneralAdvice(int i, const std::string& title, const std::string& content);  // initialize id, title, and content
    
    int getId() const;  // getters to read attribute info
    std::string getTitle() const;
    std::string getContent() const;
    
    void setId(int i);    // setters to modify attribute info
    void setTitle(const std::string& title);
    void setContent(const std::string& content);
    
    void display() const; // display the advice
}; 

#endif
