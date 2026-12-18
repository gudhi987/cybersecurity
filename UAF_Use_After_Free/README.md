# Use After Free (UAF)

As the name suggests this vulnerability occurs when an application tries to access the memory locations that were freed/cleared earlier.

```cpp
{
    Account *account=new Account(std::string name, double balance);
    delete account; // Deletion/Freeing up the memory
    account->getBalance(); // Using the object that has been freed.
}
```

<hr></hr>

***Note***

The invocation of getBalance is an undefined behaviour, and this behaviour how the program executes depends on the compiler, allocator, and heap state.

## Implications of UAF

- What if the behaviour can be altered with the controlled input placed in the freed memory locations?

    This can lead to program crashes, privelage escalation...

    - How would user controlled input would be stored to the exact memory locations that were freed?

        Sophistically crafted inputs could be placed by the memory allocator if the size of the objects created now are compatible with the freed sizes.

- By just having the controlled input, does it lead to RCE? 

    No, It has to be made to be invoked by the program. The CPU needs to be made to somehow invoke the instructions.

    - How raw bytes stored in memory leads to command execution or arbitrary code execution?