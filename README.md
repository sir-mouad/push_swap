*This project has been created as part of the 42 curriculum by mhadir.*

# Push_swap

## Description

push_swap is a sorting algorithm project where the goal is to sort a stack of integers using a limited set of operations and the smallest possible number of moves.

The program takes a list of integers as arguments, stores them in stack A, and sorts them in ascending order by using an auxiliary stack B. Only specific operations are allowed, such as swapping elements, pushing between stacks, and rotating stacks.

The challenge of this project is not only to sort the numbers correctly, but to do so efficiently, by choosing and implementing an optimized algorithm adapted to the constraints of the allowed operations.

## Instructions


### Compilition

Compile the program using ```make```:
<pre>make </pre>
This will generate the excutable ```push_swap```.

Toclean object files:
<pre>make clean</pre>
To remove obkects files and the executable:
<pre>make fclean</pre>
To recompile evrething:
<pre>make re</pre>

### Execution
Run the program by passing a list of integers as arguments:
<pre>./push_swap 4 67 3  87 23 </pre>
The program will output a list of operations(```sa```,```pb```,```ra```,etc)that sort the numbers in ascending order using two stacks.

### Rules&Notes

 - Only integer values are accepted.
 - The integer most write like that (```4``` or ```+4```), any other solution the program prints ```Error```.
 - the operations like (```6+2``` or ```4-1```,etc), also the program prints ```Error```.
 - Duplicte numbers are not allowed.
 - if an error occurs (invalid input,duplicate,overflow), the program prints ```Error```.

## Resources

[Radix sort algorithm](https://en.wikipedia.org/wiki/Radix_sort)

### AI Usage

- Better understand sorting algorithms (especially radix sort).

## Usage

<pre>./push_swap 3 2 1 </pre>
<pre>./push_swap "4 67 3 87 23" </pre>
<pre>./push_swap "4 67 3 87 23" 3 2 1</pre>
<pre>./push_swap "4 67 3 87 23" 3 2 1 "6 9 112"</pre>
The program outputs the list of operations required to sort the numbers.

## Features

 - Sorts a list of integers using two stacks
 - Uses only allowed push_swap operations
 - Handles both small and large input sizes
 - No duplicate numbers allowed

## Technical Choises

 - Stacks are implemented using linked lists
 - Values are indexed to simplify comparisons
 - Radix sort is used for sorting large datasets