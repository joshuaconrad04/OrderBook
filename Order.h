//
// Created by joshuaconrad04 on 2/11/26.
//

#ifndef BASICORDERBOOK_ORDER_H
#define BASICORDERBOOK_ORDER_H


#ifndef ORDER_H
#define ORDER_H

class Order {
private:
    static int idCounter;
    int orderId;
    double price;
    int quantity;

    //Raw Pointer (char* symbol) This is for memory management practice and means
    //that I need to implement the rule of 3(Destructor, Copy Constructor and Copy Assignment Operator)
    //this is what he was saying is needed in order to prevent memory leaks because the object wasn't
    //destroyed properly and the Copy assignment operator stops shallow copy crashes,
    //shallow because if you copy the object, it will just copy the address of the value
    //meaning a lot of bugs can happen, such as a race condition from both objects
    //manipulating it at the same time
    //This i s why we need the rule ofABOVE

    //also always think about what if this pointer is null
    char* symbol;
    void printCstring() const;

public:
    Order();
    Order(double p, int q,const char* sym);

    // TODO: Implement the Rule of Three
    ~Order();                          // Destructor
    Order(const Order& other);         // Copy Constructor
    Order& operator=(const Order& other); // Copy Assignment

    double getPrice() const {return price;}//inline is faster
    double getQuantity() const {return quantity;}
    void display() const;
};



#endif


#endif //BASICORDERBOOK_ORDER_H