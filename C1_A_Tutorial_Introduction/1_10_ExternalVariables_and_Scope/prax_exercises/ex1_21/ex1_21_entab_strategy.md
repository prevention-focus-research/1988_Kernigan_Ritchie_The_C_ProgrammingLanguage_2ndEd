## Problem: 
Write a program `entab` that replaces strings of blanks by the minimum number of tabs and blanks to achieve the same spacing. Use the same tab stops as for `detab`. When either a tab or a single blank would suffice to reach a tab stop, which should be given preference?

`spaces % tab_length`

if you have one space, replace it with a space.
if you have a number of spaces that is greater than the length of a tab stop, you can do a modulo to get the number of spaces to add beyond the number of tabs. i suppose you could do an integer division to get the number of tabs, and the number of spaces.

so first you determine the number of spaces in a row.
if the number of spaces is greater than the length of a tab stop, then you apply both 
integer division to get the whole number amount of tabs to add, and 
then apply modulo operator to determine how many additional spaces one must add beyond the tab stops we have calculated with the integer division operation.
then we go through, add the tabs, add the spaces, and end the line with the null character.

now how does the number of spaces affect the tab position constraint?

I think as before, we can keep track of the column position, to determine how many spaces/tabs until the next tab stop?
So what is the significance of having tab stops, we we are simply replacing the total number of spaces with a minimal number comibnation of tabs and spaces? 

Possibly, we want more or less use the detab program, but instead store the original line in an array, process it, a character at a time to get the spaces to process, then copying the updated line to a new array; however, what happens if there are multiple sets of 'multi-space-char' instances in a single line? how do we process this?