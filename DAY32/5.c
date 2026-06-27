#include <stdio.h>
void countFrequency(int a[], int n) 
{
    int freq[n], i, j, count;
// Initialize frequency array
    for(i = 0; i < n; i++)
        freq[i] = -1;

    // Count frequencies
    for(i = 0; i < n; i++) {
        if(freq[i] == 0)
            continue;
      count = 1;
        for(j = i + 1; j < n; j++) {
            if(a[i] == a[j]) {
                count++;
                freq[j] = 0; // Mark as counted
            }
        }
        freq[i] = count;
    }
  // Print frequencies
    for(i = 0; i < n; i++) {
        if(freq[i] != 0)
            printf("%d occurs %d times\n", a[i], freq[i]);
    }
}
int main() {
    int a[10], i;

    printf("Enter 10 elements: ");
    for(i = 0; i <=9; i++)
        scanf("%d", &a[i]);

    countFrequency(a, 10);
    return 0;
}
