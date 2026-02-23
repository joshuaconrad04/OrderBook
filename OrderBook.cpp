//
// Created by joshuaconrad04 on 2/11/26.
//

#include "OrderBook.h"
#include <iostream>





//first define constructor

OrderBook::OrderBook() {
}

void OrderBook::addOrder(const Order& order) {
    orders.push_back(order);
    std::cout<<"Trade has been added "<<orders.size()<<" orders left"<<std::endl;
}

void OrderBook::displayAll() const {
    for (const Order& b : orders) {
        b.display();
    }
}

double OrderBook::calculateLiquidity() const {
        double totalLiquidity = 0;
        for (const Order& o : orders) {
            totalLiquidity +=  o.getPrice()*o.getQuantity();
        }
        return totalLiquidity;
}

void OrderBook::executeTopOrder() {
    if (orders.empty()){
        std::cout<<"There are no orders"<<std::endl;
    }else {
        orders.pop_back();
        std::cout<<"Trade has been executed, there are "<<orders.size()<<" orders left"<<std::endl;
    }
}



