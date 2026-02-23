#include <iostream>
#include "OrderBook.h"

    //E.g For Move Constructor
    //Player::Player(Player &&source);

    //Implementation
    //Player::Player(Player &&source)
    //: data{source.data} }
    //source.data = nullptr;
//}


void testScope() {
    std::cout << "--- Starting Scope & Copy Stress Test ---" << std::endl;
    OrderBook tempBook;

    // Create a 'base' order
    Order base(150.25, 10, "BASE_TICKER");

    for (int i = 0; i < 5000; ++i) {
        // This triggers the Copy Constructor 5,000 times
        tempBook.addOrder(base);
    }

    std::cout << "Liquidity in tempBook: " << tempBook.calculateLiquidity() << std::endl;
    // When this function ends, tempBook and all 5000 orders are destroyed.
    // If your destructor is missing 'delete[]', you will lose ~100KB of RAM here.
}

int main() {
    // 1. Basic Functionality
    OrderBook exchange;
    exchange.addOrder(Order(450.0, 5, "GOOGL"));
    exchange.addOrder(Order(2800.0, 2, "AMZN"));

    std::cout << "Initial Liquidity: " << exchange.calculateLiquidity() << std::endl;

    // 2. The Scope Stress Test
    // Running this multiple times will reveal leaks
    for(int i = 0; i < 5; i++) {
        testScope();
    }

    // 3. Assignment Operator Test
    std::cout << "--- Testing Assignment Operator ---" << std::endl;
    Order o1(100.0, 10, "MSFT");
    Order o2(200.0, 20, "TSLA");

    o2 = o1; // Should delete TSLA, allocate MSFT
    o1 = o1; // Self-assignment check: Should not crash!

    std::cout << "o2 (should be MSFT) display:" << std::endl;
    o2.display();

    std::cout << "\nSTRESS TEST COMPLETE." << std::endl;
    std::cout << "Orders completed for the day" << std::endl;

    return 0;
}