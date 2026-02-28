🎟️ Ticket Queue Management System (C++)

📌 Overview


This project simulates a ticket-based queue system using C++.
It allows multiple customers to get tickets, track their place in the queue, and see estimated waiting times.
The project demonstrates object-oriented programming and STL queue usage in a practical scenario.

⚙️ Features


Issue tickets with unique IDs

Track total tickets, served clients, and waiting clients

Calculate estimated serve time for each ticket

Display ticket queue from left-to-right (arrival order)

Display ticket queue from right-to-left (reverse order)

Serve the next client and update queue status

View all ticket details with timestamp and waiting info

🧱 Core Concepts Used


Object-Oriented Programming (OOP)

Encapsulation of queue logic

STL queue and stack

FIFO (First In, First Out) queue management

System date and time for ticket generation

🗂️ Project Structure


clsQueueLine class

Manages ticket issuing, serving, and tracking

TicketInfo struct

Stores ticket ID, timestamp, waiting clients, and estimated serve time

main()

Demonstrates ticket issuance and queue management


▶️ How It Works


A queue is created with a prefix and average serve time

Tickets are issued automatically with incrementing numbers

Each ticket records the system timestamp and estimated serve time

Clients are served in order (FIFO)

Queue can be displayed normally or in reverse


🧪 Example Usage


Issue multiple tickets

Print queue info (total, served, waiting)

Show ticket IDs in arrival and reverse order

Serve a client and update queue statistics

Print detailed ticket information

🛠️ Requirements


C++17 or later

Any C++ compiler (GCC, Clang, MSVC)

Console/terminal environment

🎯 Learning Objectives


Implement a real-world queue system

Learn STL queue and stack operations

Practice safe iteration and queue management

Understand object-oriented design in C++
