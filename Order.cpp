//
// Created by joshuaconrad04 on 2/11/26.
//

#include "Order.h"
#include <iostream>
#include <cstring>


int Order::idCounter = 0;


//Default Constructor Implementation
Order::Order()
//initilizer list is better as it doesn't Reinitialize the values as in the old way
    : orderId(idCounter++), price(0), quantity(0), symbol(nullptr) {

    //here go the extra checks
    //if I wanted
}

Order::Order(double p, int q, const char* sym)
    : orderId(idCounter++), price(p), quantity(q), symbol(nullptr) {

    if (price < 0) {
        std::cout<<"This price is invalid, must be a positive number, setting to 0" <<std::endl;
        price = 0;
    }
    //Here we have to go an assign sym by allocating the memory for it
    if (sym != nullptr) {
        int length = strlen(sym);
        symbol = new char[++length];
        strcpy(symbol, sym);
    }else {
        symbol = nullptr;
    }
}


void Order::printCstring() const {
        //need to be careful to avoid a memory leak
        if (symbol != nullptr) {
            std::cout<< symbol<< std::endl;
        }
        else
        {
            std::cout << "there's no name"<<std::endl;
        }
    }


//Display Order
void  Order::display() const{
    std::cout<<"Current Order ID: " << orderId << std::endl;
    std::cout<<"Current Order Price: " << price << std::endl;
    std::cout<<"Current Order Quantity: " << quantity << std::endl;
    std::cout<<"This is the symbol of the stock";
    printCstring();
}

//Destructor which is needed to free the memory of the actual object that the memory
//address is pointing to
Order::~Order() {
    delete[] symbol;
}

//Copy Constructor, this is what's called to make a deep copy and is called for an
//obj when you try to actually copy it
Order::Order(const Order& other)
    //initialization list
    : orderId(idCounter++), price(other.price), quantity(other.quantity), symbol(nullptr){
    if (other.symbol != nullptr) {
        symbol = new char[strlen(other.symbol)+1];
        strcpy(symbol, other.symbol);
    }
}

Order& Order::operator=(const Order& other) {
    //are these addresses actually = to each other?
    if (this == &other) {
        return *this;
    }

    //clean up existing memory becuase the object is already alive and
    //probably has a symbol already that instantiated, Need to delete or
    //we'll have a memory leak
    delete[] symbol;

    //deep copy the string, remember 'other' is the object on the right and the
    //regular member variables are the objects on the left

    //allocated memory on the heap for it
    if (other.symbol!=nullptr) {
        symbol = new char[strlen(other.symbol)+1];
        strcpy(symbol, other.symbol);
    }else {
        symbol = nullptr;
    }

    //must copy the rest of the variables
    this->price = other.price;
    this->quantity = other.quantity;


    //finally need to return the object itself
    //this is a pointer so we are going to need to derefence the pointer to get the
    //object itself, ie the memory address
    return *this;
}