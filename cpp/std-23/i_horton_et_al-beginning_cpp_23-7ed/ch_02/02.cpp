import std;

int main() {
    // Decimal Integer Literals
    {
        { 
            auto v1 = -123L;
            auto v2 = +123;
            auto v3 = 123;
            auto v4 = 22333;
            auto v5 = 98u;
            auto v6 = -1234LL;
            auto v7 = 12345ULL;
        }
        
        {
            auto v1 = 22'333;
            auto v2 = -1'234LL;
            auto v3 = 12'345ULL;
            auto v4 = 15'000'000;
            auto v5 = 1'50'00'000;
        }
        
        {
            unsigned long age {99UL};
            unsigned short price {10U};
            long long distance {15'000'000LL};
        }
        
        {
            unsigned long age {99};
            unsigned short price {10};
            long long distance {15'000'000};
        }
    }
    
    // Hexadecimal Literals
    {
        auto v1 = 0x1AF; auto v1_ = 431;
        auto v2 = 0x123u; auto v2_ = 291U;
        auto v3 = 0xAL; auto v3_ = 10L;
        auto v4 = 0xCAD; auto v4_ = 3245;
        auto v5 = 0xFF; auto v5_ = 255;
        
        int turquoise {0x0FF1CE};
        unsigned mask {0xFF00FF00u};
    }
    
    // Octal Literals
    {
        auto v1 = 0657; auto v1_ = 431;
        auto v2 = 0443U; auto v2_ = 291U;
        auto v3 = 012L; auto v3_ = 10L;
        auto v4 = 06255; auto v4_ = 3245;
        auto v5 = 0377; auto v5_ = 255;
    }
    
    // Binary Literals
    {
        auto v1 = 0B110101111; auto v1_ = 431;
        auto v2 = 0b100100011u; auto v2_ = 291u;
        auto v3 = 0b1010L; auto v3_ = 10L;
        auto v4 = 0B110010101101; auto v4_ = 3245;
        auto v5 = 0b11111111; auto v5_ = 255;

        {
            auto v1 = 0xFF'00'00'FFu;
            auto v2 = 0b1100101'11011001;
        }
    }
    
}
