// C++ CHAPTER 1 LAB — build: g++ -std=c++20 -Wall -Wextra chapter1_lab.cpp -o out && ./out

#include <iostream>
#include <string>

int main()
{
    // 1.1 Statements & structure — every program has one main(); statements run top to bottom.
    // TASK: print your name, then print one aviation fact on a second line.
    std::cout << "Hello, world!" << '\n';
    std::cout << "My name is Julian and my gf Camila is a pilot";


    // 1.2 Comments — // and /* */ exist to explain WHY, not restate WHAT.
    // TASK: replace this comment with one explaining why a score starts at 0.
    int score = 0; // everyone starts at 0
    std::cout << "score=" << score << '\n';


    // 1.3 Objects & variables — a variable is named storage with a type (int, double, char, bool).
    // TASK: add a `double fuelGallons` variable and print it alongside these.
    int altitudeFeet{ 3500 };
    double airspeedKnots{ 110.5 };
    double fuelGallons { 1200.5 };
    bool isCleared{ true };
    std::cout << "altitude=" << altitudeFeet << " airspeed=" << airspeedKnots 
              << " cleared=" << isCleared << "gallons=" << fuelGallons << '\n';


    // 1.4 Assignment vs initialization — prefer brace init `{}`, the modern safe default.
    // TASK: add `int e{ 42 };`, then try `int f{ 3.7 };` and see what the compiler says about it.
    int a; a = 5;
    int b = 6;
    int c(7);
    int d{ 8 };
    int e{ 42 };
    int f{ 3 };
    std::cout << "a=" << a << " b=" << b << " c=" << c << " d=" << d << " e=" << e << "f=" << f <<'\n';


    // 1.5 iostream: cout/cin/endl — `>>` reads a word; `getline` reads a full line.
    // TASK: also ask for and read the user's age (int), then print name + age together.
    std::cout << "What is your name? ";
    std::string name{};
    std::cin >> name;
    std::cout << "What is your age? ";
    int age;
    std::cin >> age;
    std::cout << "Hello, " << name << " you are " << age << "!\n";


    // 1.6 Uninitialized variables — reading one is undefined behavior. Always initialize.
    // TASK: compile with -Wall -Wextra, note the warning below, then fix it by initializing riskyValue.
    int riskyValue;
    std::cout << "risky value: " << riskyValue << '\n';


    // 1.7 Keywords & naming — identifiers must be descriptive; keywords (int, return...) are reserved.
    // TASK: uncomment the line below, see it fail to compile, then re-comment it.
    // int fuelGallons{ 42 };
    // int int{ 5 };
    std::cout << "fuel=" << fuelGallons << '\n';


    // 1.8 Whitespace & formatting — ignored by the compiler, essential for humans.
    // TASK: rewrite the messy line below as 3 clean, well-indented statements.
    int messyAlt = 4200;
    double messySpd = 95.5;
    std::cout << "messy: "<< messyAlt << " " << messySpd << '\n';


    // 1.9 Literals & operators — watch out for integer division truncation.
    // TASK: predict opA/opB on paper before running, then confirm you were right.
    int opA{ 17 };
    int opB{ 5 };
    std::cout << "opA/opB=" << (opA / opB) << " opA%opB=" << (opA % opB) << '\n';


    // 1.10 Expressions — evaluate to a value; use parentheses to make precedence explicit.
    // TASK: predict ex1 by hand, then change its parentheses to get a different result.
    int ex1{ opA + opB * 2 };
    std::cout << "ex1=" << ex1 << '\n';


    // 1.11 Capstone — combine everything above into one small working program.
    // TASK: ask for fuel (gallons) and passenger count, then compute and print total weight
    // (empty weight 1200 lb + fuel*6 lb/gal + passengers*170 lb).
    std::cout << "Fuel on board (gallons): ";
    double capstoneFuel{};
    std::cin >> capstoneFuel;


    return 0;
}