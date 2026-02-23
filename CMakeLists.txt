cmake_minimum_required(VERSION 4.1)
project(BasicOrderBook)

set(CMAKE_CXX_STANDARD 20)

add_executable(BasicOrderBook main.cpp
        Order.cpp
        Order.h
        OrderBook.cpp
        OrderBook.h)
