# cis165-lab9
## how to run
To run `reverse_array.cpp`, download the file from the repository to your computer. Then, using onlinegdb.com, click on the "Upload File" at the top left of the programming window, and upload the file you downloaded. Set the language using the dropdown to C++ 17. Press F9 on your keyboard or "Run" at the top of the screen.
## tests for code
1. Test array: [1,4,9,16,9,7,4,9,11]. Expected output: [11,9,4,7,9,16,9,4,1]. Actual result: 11 9 4 7 9 16 9 4 1
2. Test array: [1,2,3,4]. Expected output: [4,3,2,1]. Actual result: 4 3 2 1
3. Test array: [5]. Expected output: [5]. Actual result: 5
4. Test array: [1, 2]. Expected output: [2, 1]. Actual result: 2 1
5. Random array: 12 3 10 9 1. Outputted array: 1 9 10 3 12
## code explanations
* How do you pair the left and right indices, and where does your loop stop?
> I make a temporary holding variable called elementHolder which stores the current index (starting with 0). I then define index 0 as the index SIZE minus 1 (to account for indexing starting with 0) minus i (to go from right to left). Then I make index SIZE - 1 - i the value stored by elementHolder.
* Trace the first two swaps in the nine-element example.
> elementHolder becomes 1, index 0 becomes 11, index 8 becomes 1. elementHolder becomes 4, index 1 becomes 9, index 7 becomes 4.
* How is changing the array different from printing it backward?
> Printing the array backwards is like reading a word backwards. If you're reading a word backwards, the word itself is fine but you choose to read it in the other direction. But changing the array and flipping it is like spelling the word backwards. The actual word itself is changed
* How did you check odd length, even length, and a single-element array?
> See test #1-3. The code itself handles all lengths of arrays because integer division allows the program to handle an odd number of elements
