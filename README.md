# Airgead Banking Investment Calculator

## Project Summary
This project is a C++ console application developed for Airgead Banking, a client of Chada Tech. The program helps users understand the power of compound interest by showing how an investment grows over time. The user enters an initial investment amount, a monthly deposit, an annual interest rate, and a number of years. The program then displays two year-by-year reports: one showing the balance and earned interest with no additional monthly deposits, and one showing the balance and earned interest with the monthly deposits included. Comparing the two reports makes it easy to see how much of a difference regular deposits make over time.

## What I Did Particularly Well
I think I did a particularly good job organizing the program using object-oriented design. I separated the investment data and calculations into an AirgeadBanking class instead of putting everything in main, which kept the code cleaner and easier to follow. The class keeps its data private and exposes simple functions for getting user input and displaying each report. I also formatted the output into clear tables with two decimal places, so the year, year-end balance, and year-end earned interest are easy to read and compare.

## Where I Could Enhance the Code
There are several ways I could improve this program. The biggest one is input validation: right now the program accepts whatever values are entered, so adding checks to reject negative amounts and handle non-numeric input would make it more secure and reliable. I could also make the code more efficient by combining the two report functions into one function that takes a parameter for whether monthly deposits are included, instead of repeating similar calculation logic twice. Allowing the user to run multiple scenarios without restarting the program, and saving a report to a file, would make it more useful in a real banking setting.

## Challenges and How I Overcame Them
The most challenging part was getting the compound interest calculation right, especially making sure the monthly deposit and monthly interest were applied in the correct order and that the year-end interest total only included interest earned during that year. I overcame this by planning the logic first, then testing the program with simple numbers I could verify by hand. I also had to be careful with formatting the output columns so the tables stayed aligned. Resources I am adding to my support network include the course materials, documentation for the C++ standard library, and testing my programs with different inputs before submitting them.

## Transferable Skills
The skills from this project that will transfer to other projects and coursework include object-oriented programming with classes, separating a program into header and implementation files, using nested loops to process data over time, formatting console output, and planning a program's logic before writing code. These skills apply to almost any program that takes user input, performs calculations, and presents results.

## Maintainability, Readability, and Adaptability
I made the program maintainable and readable by using meaningful variable and function names, adding comments to explain each section, and keeping related code together in a class with separate header and implementation files. Because the calculation logic is separated from main, the program is adaptable — for example, the interest calculation could be changed, or a graphical interface could be added later, without rewriting the whole program.
