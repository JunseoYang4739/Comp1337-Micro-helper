
#ifndef VM_H
#define VM_H

#include <stdint.h>
#include <stdbool.h>

#define uint8_t int

typedef enum {
    R0 = 0,
    R1 = 1,
    IP = 0xF,
    IS = 0xE,
    SP = 0xD
} Register;

typedef struct vm {
    int *registers;
    int *instructions;

    bool halted;
} *VM; 

/**
 * Makes a new vm object
 * 
 * @return The vm created
 * 
 * Time complexity: O(1)
 * Space complextity: O(1)
 */
VM vmNew(void);

/**
 * Frees a vm object
 * 
 * @param vm The vm to be freed
 * 
 * Time complexity: O(1)
 * Space complexity: O(1)
 */
void vmFree(VM vm);

/**
 * Sets a given register to a value
 * 
 * @param vm The vm
 * @param reg The register to be set
 * @param value the value for the register to be set to
 * 
 * Time complexity: O(1)
 * Space complexityL O(1)
 */
void vmSetRegister(VM vm, Register reg, int value); 

/**
 * Sets an address to a certain value
 * 
 * @param vm The vm
 * @param address the address to be changed
 * @param value The value to be changed to
 * 
 * Time complexity: O(1)
 * Space complextity: O(1)
 */
void vmSetAddress(VM vm, int address, int value);

/**
 * Loads a program from a txt file onto the vm
 * 
 * @param vm The vm
 * @param filename The name of the file
 * 
 * Time complexity: O(n), where n is the number of instructions in the file
 * Space complexity: O(1)
 */
void vmLoadProgram(VM vm, char *filename);

/**
 * Executes an individual instruction loaded onto the machine. Assumes it is a
 * valid instruction. Undefinded behaviour if the instruction is invalid
 * 
 * @param vm The vm
 * @param instruction the instruction number 
 * @param next The value in the following memory address, used for 2 bit instructions
 * 
 * Time complexity: O(1)
 * Space complexity: O(1)
 */
void vmDoInstruction(VM vm, int instruction, int next);

/**
 * Executes a program that has been loaded into the vm
 * 
 * @param vm The vm
 * 
 * @return the number of steps executed
 * 
 * Time complexity: O(n), where n is the number of instructions
 * Space complexity: O(1)
 */
int execProgram(VM vm);

#endif