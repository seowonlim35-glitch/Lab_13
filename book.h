#pragma once
#include "myException.h"


namespace SeowonLim2348078 {


class book {
    protected:
    std::string title;
    int id;    
    int price;


    // 1-3. testID 및 testPrice
    void testID() const // id: 1~1000
    {
        if (id < 1 || id > 1000) 
            throw myException {"Invalid book id \n"};
            
        
    }


    void testPrice() const // price: 0~50000 won
    {
        if (price < 0 || price > 50000) 
            throw myException {"Invalid book price\n"};
        
    }


public:
    book(const std::string& t = "no title yet", int d = 1, int p = 0)
        : title{t}, id{d}, price{p}
    {
        testID();
        testPrice();
    }    


    virtual ~book() = default;

    void input(std::istream& is = std::cin) // book b; b.input(std::cin);
    {
        //std::cin --> is 로 바꿔주기
        std::cout << "Enter book title: ";
        std::getline(is >> std::ws, title);
        std::cout << "Enter book id: ";
        is >> id;
        testID();
        std::cout << "Enter book price: ";
        is >> price;
        testPrice();
    }


    friend std::istream& operator>>(std::istream& is, book& b)
    {   
        b.input(is);      
        return is;
    }        


    void setID(int d) { id = d; testID(); }
    void setPrice(int p) { price = p; testPrice(); }
    void setTitle(const std::string& t) { title = t; }


    virtual void print(std::ostream& os = std::cout) const //book b; b.print();
    { //-print: 매개변수를 std::ostream&로, 기본값은 std::cout으로
      //공백채움문자설정(fill)과 출력폭설정(width)으로 변경하기
        os << title << "(";
        os.width(4); os.fill('0');
        os << id << "): " << price << " won\n";
    }


    friend std::ostream& operator<<(std::ostream& os, const book& b)
    {
        // 출력연산자<<: print함수를 이용
        b.print(os);
        return os;
    }


    const std::string& getTitle() const { return title; }
    int getID() const { return id; }
    int getPrice() const { return price; }


    // 1-4. 전위 증가 연산자 (참조 리턴 & this 활용)
    book& operator++()
    {
        ++(this->price);
        this->testPrice();
        return *this;
    }


    // 1-4. 후위 증가 연산자 (값 리턴 & this 활용)
    book operator++(int)
    {
        book temp{*this};
        ++(*this);
        return temp;            
    }


    // 1-5. 복합 할당 연산자 += (멤버 함수, int 매개변수, this 활용, 참조 리턴)
    book& operator+=(int m)
    {
        this->price += m;
        this->testPrice();
        return *this;
    }


    friend bool operator==(const book& b1, const book& b2)
    {
        return b1.id == b2.id && b1.price == b2.price;
    }


    friend int operator+(const book& b1, const book& b2)
    {
        return b1.price + b2.price;
    }
};


} // namespace SeowonLim2348078
