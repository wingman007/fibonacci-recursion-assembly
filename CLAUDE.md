# CLAUDE.md

## Project Overview

This is a Visual Studio 2022 C++ project for an assembly language course. It demonstrates recursive Fibonacci using x86 inline assembly (`_asm` keyword). The project is a standalone exercise companion to the course's Topic04 (Stack, Subroutines, Recursion).

## Build Requirements

- **Platform: x86 only** — `_asm` inline assembly is not supported by MSVC in x64 mode. Always use Win32/x86 configuration.
- **Toolset:** v143 (Visual Studio 2022)
- **Standard:** C++17 or later

## Code Conventions

- Inline assembly uses the `_asm { }` block syntax (MSVC-specific)
- Functions return values via `eax` (x86 calling convention)
- Stack cleanup after calls follows **cdecl**: the caller cleans arguments with `add esp, N`
- `movzx` is used to zero-extend narrow types (`unsigned short`, `unsigned char`) into 32-bit registers before use in assembly

## Project Structure

```
FibonacciRecursion.sln
FibonacciRecursion/
  Source.cpp          ← all implementation lives here
  *.vcxproj           ← do not edit manually
```

## Course Context

Part of an x86 assembly course taught in Visual Studio. Other topics in the parent repo cover:
- Topic01: Registers, Instructions, Operands
- Topic02: No Data Types, Jumps
- Topic03: Memory Addressing, Flags, Conditional Logic, Loops
- Topic04: Stack, Subroutines, Recursion (reference implementation)

Each topic follows the same single-solution, single-project, single-`Source.cpp` layout.
