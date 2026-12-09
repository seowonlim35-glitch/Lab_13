#pragma once
#include "book.h"

// 3. 클래스3.h: 클래스1을 공개적으로 상속하는 클래스3 정의
// 1의 본인이름학번의 네임스페이스 안에 클래스를 정의하고 멤버함수들도 모두 인라인으로 구현합니다. 
namespace SeowonLim2348078
{
    class eBook: public book //상속
    {// private 
// -멤버 추가
// -추가한 멤버의 조건이 맞지 않을 경우 프로그램 종료하는 test멤버함수
        private:
        int rate;
        void testRate()
        {
            if(rate < 0 || rate > 100)
            throw myException {"Invalid ebook price rate\n"};
            
            
        }

        public:
        eBook(const std::string& t = "no title yet", 
            int d = 1, int p = 0, int r = 80):book{t, d, p}, rate{r} 
            {testRate(); price *= double(rate)/100;}
        int getRate() const{return rate;}
        void setRate(int r) {rate=r; testRate();
        std::cout<< "in setRate(): " << price <<std::endl;
    price*= double(rate)/100;}

        virtual void print(std::ostream& os = std::cout) const override // 여기까지 book.h에서 그대로 가져와야!!재정의 
        {
           // book::print(os); //위에서 print*=rate/100; 업데이트 이미 해놔서 프린트함수 그대로 불러옴

            os << title << "(";
            os.width(4); os.fill('0');
            os << id << "): " << price << " won (eBook)\n"; //eBook 추가
            
        }
        friend std::ostream& operator<<(std::ostream& os, const eBook& e)
        {
            e.print(os);
            return os;
        }
        friend std::istream& operator>>(std::istream& is, eBook& e)
        {
            e.input(is);
            // std::cout << "Enter book title: ";
            // std::getline(is >> std::ws, title);
            // std::cout << "Enter book id: ";
            // is >> id; testID();
            // std::cout << "Enter book price: ";
            // is >> price; testPrice();

        std::cout << "Enter eBook rate: ";
        is >> e.rate; e.testRate();
        return is;
        }
    };
}


// public 멤버함수
// -생성자: 모든 멤버변수 초기화, 기본값 설정, 클래스1 생성자 호출, test멤버함수 호출
// -접근함수들: 추가한 멤버 get, set함수
// -print(재정의)
// -출력연산자<<
// -입력연산자>>