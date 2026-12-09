#pragma once
#include <iostream>
#include <string>
#include <exception>
namespace SeowonLim2348078
{
    class myException : public std::exception
    {
        std::string message;
        public:
        myException(const std::string& m= "execption message"):message{m}{}
        const std::string& getMessage() const {return message;}
    };
}