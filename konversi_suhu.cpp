#include <stdio.h>

int main() {
    float celcius, fahrenheit;
    printf("Masukkan suhu dalam Celcius: ");
    scanf("%f", &celcius);
    
    fahrenheit = (celcius * 9.0 / 5.0) + 32;
    printf("%.2f Celcius sama dengan %.2f Fahrenheit.\n", celcius, fahrenheit);
    
    return 0;
}