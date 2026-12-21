
#ifndef INSTRUCTIONS_H
#define INSTRUCTIONS_H

#include "vm.h"

/**
 * Stops the program
 * 
 * @param vm The vm to be halted
 * 
 * Time complexity: O(1)
 * Space complexity: O(1)
 */
void halt(VM vm);

/**
 * Increments R0 by 1
 * 
 * @param vm The vm
 * 
 * Time complexity: O(1)
 * Space complexity: O(1)
 */
void incR0(VM vm);

/**
 * Decrements R0 by 1
 * 
 * @param vm The vm
 * 
 * Time complexity: O(1)
 * Space complexity: O(1)
 */
void decR0(VM vm);

/**
 * Increments R1 by 1
 * 
 * @param vm The vm
 * 
 * Time complexity: O(1)
 * Space complexity: O(1)
 */
void incR1(VM vm);

/**
 * Decrements R1 by 1
 * 
 * @param vm The vm
 * 
 * Time complexity: O(1)
 * Space complexity: O(1)
 */
void decR1(VM vm);

/**
 * Adds R0 to R1, stores the result in R0
 * 
 * @param vm The vm
 * 
 * Time complexity: O(1)
 * Space complexity: O(1)
 */
void add(VM vm);

/**
 * Subtracts R1 from R0 (R0 - R1), stores the result in R0
 * 
 * @param vm The vm
 * 
 * Time complexity: O(1)
 * Space complexity: O(1)
 */
void sub(VM vm);

/**
 * Prints out R0 in hexadecimal
 * 
 * @param vm The vm
 * 
 * Time complexity: O(1)
 * Space complexity: O(1)
 */
void printR0(VM vm);

/**
 * Jumps to dest if R0 is equal to 0
 * 
 * @param vm The vm
 * @param dest The destination to jump to
 * 
 * Time complexity: O(1)
 * Space complexity: O(1)
 */
void BEQZ(VM vm, uint8_t dest);


/**
 * Jumps to dest if R0 is not equal to 0
 * 
 * @param vm The vm
 * @param dest The destination to jump to
 * 
 * Time complexity: O(1)
 * Space complexity: O(1)
 */
void BNEQZ(VM vm, uint8_t dest);

/**
 * Loads the value directly into R0
 * 
 * @param vm The vm
 * @param value The value
 * 
 * Time complexity: O(1)
 * Space complexity: O(1)
 */
void LI0(VM vm, uint8_t value);

/**
 * Loads the value directly into R1
 * 
 * @param vm The vm
 * @param value The value
 * 
 * Time complexity: O(1)
 * Space complexity: O(1)
 */
void LI1(VM vm, uint8_t value);

/**
 * Loads the value in the address src into R0
 * 
 * @param vm The vm
 * @param src The The 
 * 
 * Time complexity: O(1)
 * Space complexity: O(1)
 */
void LFA0(VM vm, uint8_t src);

/**
 * Loads the value in the address src into R1
 * 
 * @param vm The vm
 * @param value The value
 * 
 * Time complexity: O(1)
 * Space complexity: O(1)
 */
void LFA1(VM vm, uint8_t src);

/**
 * Pushes R0 onto the stack
 * 
 * @param vm The vm
 * @param value The value
 * 
 * Time complexity: O(1)
 * Space complexity: O(1)
 */
void push(VM vm, Register reg);

/**
 * Pops onto the stack into R1
 * 
 * @param vm The vm
 * @param value The value
 * 
 * Time complexity: O(1)
 * Space complexity: O(1)
 */
void pop(VM vm, Register reg);

#endif