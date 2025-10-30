# Summary

This is a postfix calculator app which uses backend C++ to create the calculations in postfix in the terminal. It was originally created in 


## Video Link Below:

https://youtu.be/zAeeOGls3W8


## Overview

To create the Postfix++ application and symbol table, I split the algorithms up into steps, where first before making any calculations or assignments of letters to variables, the input data would be cleansed of unwanted symbols/ information that was not in a correct position. Following this the application was split up based on the idea that the symbol table required an ‘=’ to assign a letter to variable, a ‘?’ to search, and an ‘!’ to delete. If these were not included then a postfix operation was required, I have +,-,/,* and % functions that can be made. Before calculating a postfix++ operation, the stack needed to also be checked for if there was a letter in it. If there was a letter, then the symbol table would be searched for that letter and then return a value if there was a value assigned to the letter in the table.


## Algorithm Breakdown

Please see below breakdowns of each algorithm within each function in order to create the Postfix++ and symbol table application:

**init** – calls in this order: convertToASCIIStack, filterData

**convertToASCIIStack** – convert the input data to an initial stack

**filterData** – split up the input stack into an ‘operator stack’ and an ‘operand stack’, if not in operator list or and letter/number throw exception. If letter or number is after operator, an exception is thrown. This function then calls calculateOrAssign and returns it to main.

**calculateOrAssign** – calls assignSymbolTableCheck, calculateValues, searchInSymbolTable, deleteFromTable depending on the input data.

**assignSymbolTableCheck** – if the size of the input array is 3, and if the only item in the operator stack is ‘=’ and the first item in the operand stack is a number and the second is a letter, assignSymbolTableValue is called. If not, an exception is thrown. 

**assignSymbolTableValue** – checkIfInSymbolTable is called to check if the letter is present in the symbol table. If the letter is present in the symbol table, a new letter is assigned. If the letter isn’t , a new array is pushed to the vector with the letter and variable inside it.

**checkIfInSymbolTable** – The symbolTable array is iterated through, if there is a letter the function returns true and also returns to the constructor the position in the symbol table

**calculateValues** – The operand stack is reversed. Whilst being reversed the checkIfLetter function is called. If true, the searchInSymbolTable is called. If this is true, the letter is converted to its numerical value. If not, an exception is thrown. If an equals sign is present within the operator stack, an exception is thrown. The reversed operator stack is iterated over, and the operator that is on the top and operates on the two top values of the operand stack. This is continuously looped on until there is only one operand left, which is then printed out to the terminal as the final calculation.

**checkIfInteger** – checks if is within the correct ascii code for 0-9.

**checkIfLetter** – checks if is within the correct ascii code for a-z.

**searchInSymbolTable** – calls checkIfInSymbolTable and if true, prints the letter and number, else prints not in symbol table currently.

**deleteFromTable** - calls checkIfInSymbolTable and if true, deleted from the symbolTable array and prints ‘deleted from symbol table’, else it prints ‘not in symbol table currently’.

