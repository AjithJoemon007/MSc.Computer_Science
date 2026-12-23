#include <stdio.h> 
#include <stdlib.h> 
 
#define MAX 100 
 
void display(int arr[], int n) { 
    if (n == 0) { 
        printf("Array is empty.\n"); 
        return; 
    } 
    printf("Array elements: "); 
    for (int i = 0; i < n; i++) { 
        printf("%d ", arr[i]); 
    } 
    printf("\n"); 
} 
 
int insertElement(int arr[], int n) { 
    if (n >= MAX) { 
        printf("Error: Array Overflow. Cannot insert more elements.\n"); 
        return n; 
    } 
 
    int element, pos; 
    printf("Enter the element to insert: "); 
    scanf("%d", &element); 
    printf("Enter the position (0 to %d): ", n); 
    scanf("%d", &pos); 
 
    if (pos < 0 || pos > n) { 
 
2 
 
        printf("Invalid position! Insertion failed.\n"); 
        return n; 
    } 
 
    for (int i = n - 1; i >= pos; i--) { 
        arr[i + 1] = arr[i]; 
    } 
 
    arr[pos] = element; 
    printf("Element inserted successfully.\n"); 
    return n + 1;  
} 
 
void searchElement(int arr[], int n) { 
    if (n == 0) { 
        printf("Array is empty. Nothing to search.\n"); 
        return; 
    } 
 
    int element, found = 0; 
    printf("Enter the element to search: "); 
    scanf("%d", &element); 
 
    for (int i = 0; i < n; i++) { 
        if (arr[i] == element) { 
            printf("Element %d found at index %d (Position %d).\n", element, i, i 
+ 1); 
            found = 1; 
            break;  
        } 
    } 
 
    if (!found) { 
        printf("Element %d not found in the array.\n", element); 
    } 
} 
 
int deleteElement(int arr[], int n) { 
    if (n == 0) { 
        printf("Error: Array Underflow. Nothing to delete.\n"); 
        return n; 
    } 
 
    int pos; 
    printf("Enter the position (0 to %d) of the element to delete: ", n - 1); 
    scanf("%d", &pos); 
 
 
3 
 
    if (pos < 0 || pos >= n) { 
        printf("Invalid position! Deletion failed.\n"); 
        return n; 
    } 
 
    printf("Element %d deleted successfully.\n", arr[pos]); 
 
  
    for (int i = pos; i < n - 1; i++) { 
        arr[i] = arr[i + 1]; 
    } 
 
    return n - 1; 
} 
 
 
void sortArray(int arr[], int n) { 
    if (n <= 1) { 
        printf("Array already sorted or insufficient elements to sort.\n"); 
        return; 
    } 
 
    int temp; 
    for (int i = 0; i < n - 1; i++) { 
        for (int j = 0; j < n - i - 1; j++) { 
            if (arr[j] > arr[j + 1]) { 
  
                temp = arr[j]; 
                arr[j] = arr[j + 1]; 
                arr[j + 1] = temp; 
            } 
        } 
    } 
    printf("Array sorted successfully in ascending order.\n"); 
    display(arr, n);  
} 
 
int main() { 
    int arr[MAX]; 
    int n = 0;  
    int choice; 
 
    printf("Enter the number of initial elements (Max %d): ", MAX); 
    scanf("%d", &n); 
 
    if (n > MAX || n < 0) { 
        printf("Invalid size. Starting with an empty array (0 elements).\n"); 
 
4 
 
        n = 0; 
    } else if (n > 0) { 
        printf("Enter %d elements:\n", n); 
        for (int i = 0; i < n; i++) { 
            scanf("%d", &arr[i]); 
        } 
    } 
 
    while (1) { 
        printf("\n--- ARRAY OPERATIONS MENU ---"); 
        printf("\n1. Display Array"); 
        printf("\n2. Insert Element"); 
        printf("\n3. Search Element"); 
        printf("\n4. Delete Element"); 
        printf("\n5. Sort Array"); 
        printf("\n6. Exit"); 
        printf("\nEnter your choice (1-6): "); 
        scanf("%d", &choice); 
 
        switch (choice) { 
            case 1: 
                display(arr, n); 
                break; 
            case 2: 
                n = insertElement(arr, n); 
                break; 
            case 3: 
                searchElement(arr, n); 
                break; 
            case 4: 
                n = deleteElement(arr, n); 
                break; 
            case 5: 
                sortArray(arr, n); 
                break; 
            case 6: 
                printf("Exiting program. Goodbye!\n"); 
                exit(0); 
            default: 
                printf("Invalid choice! Please select a valid option.\n"); 
        } 
    } 
 
    return 0; 
} 
