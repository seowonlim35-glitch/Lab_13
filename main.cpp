#include <iostream>
#include <memory>
#include <vector>
#include "book.h"
#include "eBook.h"

int main()
{
    using namespace SeowonLim2348078;
    try{
        //book b{"title1", 1, -1};
        eBook b{"title1", 1, 10000, -20};
   
    }

    catch(const myException& e)
    {
        std::cerr << e.getMessage() << '\n';
    }



    return 0;
}
