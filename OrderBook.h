//
// Created by joshuaconrad04 on 2/11/26.
//

#ifndef BASICORDERBOOK_ORDERBOOK_H
#define BASICORDERBOOK_ORDERBOOK_H

#include <vector>
#include "Order.h"


class OrderBook {
private:
    std::vector<Order> orders;
public:
    OrderBook();
    void addOrder(const Order& order);
    void displayAll() const;
    double calculateLiquidity() const;
    void executeTopOrder();

};




#endif //BASICORDERBOOK_ORDERBOOK_H