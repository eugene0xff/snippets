import std;

int main()
{
    // Defining Integer Variables
    {
        {
            int apple_count;
        }

        {
            int apple_count {15};
        }

        int apple_count {15};
        int orange_count {5};
        int total_fruit {apple_count + orange_count};

        int lemon_count(4);
        int tomato_count = 12;

        int foot_count {2}, toe_count {10}, head_count {1};
    }

    // Signed Integer Types
    {
        std::cout << std::is_signed_v<char> << '\n';
        std::cout << std::numeric_limits<char>::is_signed << '\n';

        std::cout << std::is_signed_v<signed char> << '\n';
        std::cout << std::numeric_limits<signed char>::is_signed << '\n';

        std::cout << std::is_signed_v<short> << '\n';
        std::cout << std::numeric_limits<short>::is_signed << '\n';

        std::cout << std::is_signed_v<signed short> << '\n';
        std::cout << std::numeric_limits<signed short>::is_signed << '\n';

        std::cout << std::is_signed_v<int> << '\n';
        std::cout << std::numeric_limits<int>::is_signed << '\n';
        
        std::cout << std::is_signed_v<signed int> << '\n';
        std::cout << std::numeric_limits<signed int>::is_signed << '\n';

        std::cout << std::is_signed_v<signed> << '\n';
        std::cout << std::numeric_limits<signed>::is_signed << '\n';

        std::cout << std::is_signed_v<long> << '\n';
        std::cout << std::numeric_limits<long>::is_signed << '\n';

        std::cout << std::is_signed_v<signed long> << '\n';
        std::cout << std::numeric_limits<signed long>::is_signed << '\n';

        std::cout << std::is_signed_v<long long> << '\n';
        std::cout << std::numeric_limits<long long>::is_signed << '\n';

        std::cout << std::is_signed_v<signed long long> << '\n';
        std::cout << std::numeric_limits<signed long long>::is_signed << '\n';
    }

    // Unsigned Integer Types
    {
        std::cout << std::is_signed_v<unsigned char> << '\n';
        std::cout << std::numeric_limits<unsigned char>::is_signed << '\n';

        std::cout << std::is_signed_v<unsigned short> << '\n';
        std::cout << std::numeric_limits<unsigned short>::is_signed << '\n';

        std::cout << std::is_signed_v<unsigned int> << '\n';
        std::cout << std::numeric_limits<unsigned int>::is_signed << '\n';

        std::cout << std::is_signed_v<unsigned> << '\n';
        std::cout << std::numeric_limits<unsigned>::is_signed << '\n';

        std::cout << std::is_signed_v<unsigned long> << '\n';
        std::cout << std::numeric_limits<unsigned long>::is_signed << '\n';

        std::cout << std::is_signed_v<unsigned long long> << '\n';
        std::cout << std::numeric_limits<unsigned long long>::is_signed << '\n';
    }

    // Zero Initialization
    {
        { int counter {0}; }
        { int counter {}; }
    }
    
    // Defining Variables with Fixed Values
    {
        const unsigned int toe_count {10};
    }

    return 0;
}
