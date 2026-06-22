# Cashier Change Optimisation System (C)

## Overview
This project is a simple cashier system written in C that simulates a real-world retail till. It loads available cash denominations, calculates change for customers, and tracks the remaining cash in the till.

The system is menu-driven and allows the user to load cash, process transactions, and calculate the total amount of money available in the till.

## Features
- Load and update cash available in the till
- Calculate optimal change for a transaction using available denominations
- Track limited stock of notes and coins
- Display total cash in the till
- Handles insufficient payment and insufficient change scenarios

## How It Works
The program stores currency denominations (notes and coins) in an array of structures. Each denomination has a value and a quantity available in the till.

When calculating change:
- The system converts the change amount into cents to avoid floating-point errors
- It uses a greedy algorithm, starting from the largest denomination
- It dispenses the maximum number of high-value notes/coins first
- It respects stock limits in the till
- If change cannot be fully given, it displays an error message

When loading cash:
- The user inputs how many notes/coins are available for each denomination
- The system updates the internal till storage

When calculating total cash:
- The system multiplies each denomination by its quantity
- It sums everything to give the total till value in rands

## Concepts Used
- Arrays and structs
- Greedy algorithms
- Basic financial computation
- Input validation
- Menu-driven programming
- Integer arithmetic for currency handling

## Author
Samukelo Jili
