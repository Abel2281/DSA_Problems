/*
The Core Concept:
Instead of extracting digits by dividing by 10, you extract them by dividing by the target base.

If you are converting the number 25 into Base-2 (Binary):

25 % 2 = 1 (Save the 1)

25 / 2 = 12

12 % 2 = 0 (Save the 0)
...and so on.
The only twist is that for bases larger than 10 (like Base-16 or Base-17), remainders of 10, 11, 12, etc., are represented by letters A, B, C.

The Golden Template:

C++
string convertBase(int n, int base) {
    if (n == 0) return "0";
    
    string result = "";
    
    while (n > 0) {
        int rem = n % base; // Extract by the target base, not 10
        
        if (rem < 10) {
            // Convert 0-9 to character '0'-'9'
            result += to_string(rem); 
        } else {
            // Convert 10, 11, 12 to 'A', 'B', 'C'
            // rem - 10 gives how far past 'A' we need to go
            result += (char)('A' + (rem - 10)); 
        }
        
        n = n / base; // Chop the number down by the base
    }
    
    // The string is built backwards, so we must reverse it at the end
    reverse(result.begin(), result.end());
    
    return result;
}
*/

// Binary conversion using string

/*
#include <iostream>
#include <string>
#include <algorithm> // Required for reverse()

using namespace std;

int main() {
    int n;
    if (!(cin >> n)) return 0;

    if (n == 0) {
        cout << "0\n";
        return 0;
    }

    string result = "";
    
    while (n > 0) {
        int rem = n % 2;           // STEP 1: Get remainder using Base-2
        result += to_string(rem);  // STEP 2: Add it to our string
        n = n / 2;                 // STEP 3: Divide by Base-2
    }
    
    // STEP 4: Reverse the final string
    reverse(result.begin(), result.end());
    
    cout << result << "\n";

    return 0;
}
*/

// using integers only

/*
#include <iostream>

using namespace std;

int main() {
    int n;
    if (!(cin >> n)) return 0;

    if (n == 0) {
        cout << 0 << "\n";
        return 0;
    }

    long long result = 0;
    long long place_value = 1; // Represents 1, 10, 100, 1000, etc.

    while (n > 0) {
        int rem = n % 2; 
        
        // Add the remainder at the correct positional place
        result = result + (rem * place_value); 
        
        n = n / 2;
        place_value = place_value * 10; // Shift one decimal place left for the next iteration
    }

    cout << result << "\n";

    return 0;
}
*/

