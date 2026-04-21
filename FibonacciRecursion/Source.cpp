#include<iostream>
using namespace std;

// Fibonacci: 1, 1, 2, 3, 5, 8, 13, ...
// fib(1) = 1, fib(2) = 1, fib(n) = fib(n-1) + fib(n-2)

int fib_c(unsigned short n) {
    if (n <= 2) return 1;
    return fib_c(n - 2) + fib_c(n - 1);
}

// Write function int fib(unsigned short n) which recursively computes the n-th fibonacci number.
int fib(unsigned short n) {
    _asm {
        movzx eax, n        ; n is unsigned short so we zero-extend with movzx
        cmp eax, 2          ; base case: fib(1)=1 and fib(2)=1
        jle return_one      ; if n <= 2, return 1

        dec eax             ; prepare n-1
        push eax            ; push argument for fib(n-1)
        call fib            ; call fib(n-1), result in eax
        pop ecx             ; clean stack, ecx now holds (n-1)

        dec ecx             ; prepare n-2
        push eax            ; save fib(n-1) result on the stack
        push ecx            ; push argument for fib(n-2)
        call fib            ; call fib(n-2), result in eax
        add esp, 4          ; clean stack from argument of fib(n-2)

        pop edx             ; restore fib(n-1) from stack into edx
        add eax, edx        ; eax = fib(n-1) + fib(n-2)
        jmp done

        return_one:
        mov eax, 1          ; return 1 for base case
        done:
    }
}

int main()
{
    cout << "Fibonacci sequence (first 10 terms):" << endl;

    for (int i = 1; i <= 10; i++) {
        cout << "fib(" << i << ") = " << fib(i) << endl;
    }

    cout << "\nVerification with C++ reference:" << endl;
    for (int i = 1; i <= 10; i++) {
        cout << "fib_c(" << i << ") = " << fib_c(i) << endl;
    }

    char answer = 0;
    cin >> answer;
    return 0;
}
