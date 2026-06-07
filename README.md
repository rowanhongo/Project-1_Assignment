# Project-1_Assignment 
Question 1
Writing the code for embedded systems which instructs “smart” electronics on what to do. For example in a thermometer when it detects temperature and records the highest one after a while to display.

Syntax errors are errors caused by misspelling or missing a semi-colon at the end of a statement. Semantic errors are caused by the programmer applying the wrong directions to the code i.e. wanting to print a statement but using scanf

The stages of C compilation are Preprocessing,Compilation,Assembly and linking. The outputs are a .i file, .s file, .o file and a final executable file

Question 2
 The Idea was to build a gaming menu for selecting characters. A cool challenge was to compare the input of the user with the stored characters in the menu. To do this I had to import the <string.h> library which also allowed for use of the strcmp command. With the array for the input I made it 13 characters in case of spaces.

To make sure there was a loop I used the do while loop cause It allows the menu to execute at least once.



Question 3
The obvious advantage of recursion is that the code written is cleaner and easier for the programmer. The disadvantage is if recursion is not limited it can take up all the stack memory causing stack overflow as every time it occurs it takes up more stacks.

Question 4

Pseudo code
if variable is less than 500: 
turn LED on 
else: 
turn LED off 

explanation;The LDR and the 10k resistor are connected in series between the 5V and the GND lines. The moment the LDR comes in contact with light, its resistance reduces, thus providing more voltage to the center point. In darkness, the resistance increases, thereby providing lower voltage at the center point. This center point voltage is taken in by the Arduino and converted to a value between 0 and 1023.
The decision-making logic for the Arduino is simple: if the value read at A0 is less than 500, the Arduino sends some current from the pin 9 to the LED. But before that, the current passes through a resistor of 220 ohms that protects the LED from getting damaged because of excess current flowing in it.



Question 5
Embedded systems are the combination of micro controllers, sensors and actuators that capture physical data and translate it onto electrical signals. The code that runs in this embedded system can be split into control flow that operates on the data returned by functions and the functions themselves that are blocks of code made to be reusable and retrieve the initial physical data.
