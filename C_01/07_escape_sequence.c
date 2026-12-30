#include <stdio.h>

int main() {
    printf("Hello \n World");       // \n : New line
    printf("\nHello\tWorld");     // \t : Horizontal tab
    printf("\nHello\vWorld");     // \v : Vertical tab
    printf("\nHello\bWorld");     // \b : Backspace
    printf("\nHello\rWorld");     // \r : Carriage return
    printf("\nHello\aWorld");     // \a : Alert or beep
    printf("\nHello\fWorld");     // \f : Form feed
    printf("\nHello\\World");     // \\ : Backslash
    printf("\n\'Hello\'");        // \' : Single quote
    printf("\n\"Hello\"");        // \" : Double quote
    printf("\nHello\?");          // \? : Question mark
    printf("\nHello\0World");     // \0 : Null character
    printf("\n\101");             // Octal escape (A)
    printf("\n\x41");             // Hexadecimal escape (A)

    return 0;
}