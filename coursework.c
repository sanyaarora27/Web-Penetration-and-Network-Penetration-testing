#include <stdio.h>
#include <stdlib.h>
int status_code = 200;
int counter = 0;
void display_message(int code) {
printf("Process status: %d\n", code);
printf("Binary analysis in progress...\n");
}
int multiply(int a, int b) {
return a * b;
}
void memory_demo() {
int *ptr = (int *)malloc(sizeof(int));
if (ptr == NULL) {
printf("Memory allocation failed\n");
return;
}
*ptr = 25;
printf("Allocated value: %d\n", *ptr);
free(ptr);
}
int main() {
int local_val = 10;
display_message(status_code);
int result = multiply(local_val, 3);
printf("Multiplication result: %d\n", result);
memory_demo();
counter++;
printf("Counter: %d\n", counter);
return 0;
}
