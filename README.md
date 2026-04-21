# Fibonacci Recursion in x86 Inline Assembly

A Visual Studio 2022 C++ project demonstrating recursive Fibonacci computation using x86 inline assembly (`_asm`).

## Fibonacci Sequence

```
fib(1) = 1
fib(2) = 1
fib(n) = fib(n-1) + fib(n-2)
```

Result: `1, 1, 2, 3, 5, 8, 13, 21, 34, 55, ...`

## Project Structure

```
FibonacciRecursion/
  FibonacciRecursion.sln          ← Open this in Visual Studio
  FibonacciRecursion/
    Source.cpp                    ← Assembly implementation
    FibonacciRecursion.vcxproj
```

## Getting Started

1. Clone the repo
2. Open `FibonacciRecursion.sln` in **Visual Studio 2022**
3. Switch the platform to **x86** (inline `_asm` is not supported in x64)
4. Build and run (`Ctrl+F5`)

> **How to switch to x86:** Right-click project → Properties → Configuration Manager → Active Solution Platform → x86

## Key Concepts

| Instruction | Purpose |
|---|---|
| `movzx eax, n` | Zero-extend `unsigned short` into 32-bit register |
| `push eax` / `pop ecx` | Pass argument to recursive call / clean the stack |
| `push eax` (save) | Preserve `fib(n-1)` result across the second recursive call |
| `add eax, edx` | Combine `fib(n-2) + fib(n-1)` for the final result |

## How the Assembly Works

```
fib(n):
  if n <= 2  →  return 1          ; base case

  call fib(n-1)                   ; result in eax
  save eax on stack               ; protect fib(n-1) from being overwritten
  call fib(n-2)                   ; result in eax
  pop saved fib(n-1) into edx
  eax = eax + edx                 ; fib(n-2) + fib(n-1)
  return eax
```

## Requirements

- Visual Studio 2022
- Windows 10/11
- x86 build configuration
