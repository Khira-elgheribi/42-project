*This project has been created as part of the 42 curriculum by \<kel-gher\>*

## Description

This project is written is C and is called Push_swap.
The goal is to sort a list of integers as efficiently as possible, using only a 
limited set of operations on 2 stacks : stack A and stack B.
At the beginning, stack A contains all the numbers, and stack B is empty. The program must sort stack A in ascending order by printing a sequence of operations chosen from the list below.
#### Allowed operations
sa: Swap the first 2 elements at the top of stack A.
Do nothing if there is 1 element or less.

sb: Swap the first 2 elements at the top of stack B.
Do nothing if there is 1 element or less.

ss: Perform sa and sb at the same time.

pa: Push the top element of stack B onto stack A.
Do nothing if stack B is empty.

pb: Push the top element of stack A onto stack B.
Do nothing if stack A is empty.

ra: Rotate stack A upwards by 1.
The first element becomes the last one.

rb: Rotate stack B upwards by 1.
The first element becomes the last one.

rr: Perform ra and rb at the same time.

rra: Reverse rotate stack A downwards by 1.
The last element becomes the first one.

rrb: Reverse rotate stack B downwards by 1.
The last element becomes the first one.

rrr: Perform rra and rrb at the same time.

#### Program behavior
If the input is empty or already sorted, the program prints nothing.

If the input contains invalid values or duplicates, the program must print:
Error
followed by a newline.

## Instructions
At the root of the project, the code is compiled using the provided Makefile, 
which builds an executable named `push_swap`. The Makefile includes the following
required rules :
- `NAME`
- `all`
- `clean`
- `fclean`
- `re`


#### Output
- The program prints the operations needed to sort stack A in ascending order.
- Each operation is printed on its own line.
- If the input is empty or already sorted, the program prints nothing.
- If the input is invalid or contains duplicates, the program prints:
```
Error
```
## Resources

Wikipedia was used during this project to explore sorting algorithm and to understand Algorithm analyisis : [Analysis_of_algorithms]{https://en.wikipedia.org/wiki/Analysis_of_algorithms}


Adiitional ressources used to understand the algorithm implemented in this project :[Radix sort Wikipedia]{https://en.wikipedia.org/wiki/Radix_sort}
[Radix sort]{https://www.geeksforgeeks.org/dsa/radix-sort/}

Plus, AI was very helpful and was used like a tutor : , but also to correct the code, 
check memory leaks, explain me thinks further
