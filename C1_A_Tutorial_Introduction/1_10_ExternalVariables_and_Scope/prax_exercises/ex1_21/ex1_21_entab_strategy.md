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

examples:

hello   world
hello       world
            hello world
hello   world   what's good?


so process each line, how do we know if we will be encountering a stretch of spaces. everytime we encounter a stretch of spaces, we have to keep track of the length and the location in the original line, somehow. but it's not clear if we have learned enough programming structures in chapter 1 to accomplish this?

While loop -- so when you hit a space character `' '`, that could trigger a `while` loop -- that keeps looping until a non-space character or `'\n'` is encountered. this would allow us to determine the length of the 'space span', and calculate the correct number of tabs and spaces needed to cover the span. once we have this information, we can output that to the new line, and then continue processing the original line.

need to think about how to process the column variable -- is it the same as the column variable in detab? do we need two copies -- one to keep track of the column position for the original line, and another for the 'entabbed' line?


Let's go through each example to see how our program should handle each case:

# example 1:

hello   world

checks each character while it's not the `'\n'` character. 
if it encounters a space -- start a while loop until the next character is not a space charcter
need to count the number of times the loop *loops* so that we can know determine the length of the 'space span'!

i suppose we continue advancing the space col while we process the spaces in a 'space span'.

# example 2: 

hello       world
            hello world
hello   world   what's good?





### smart friend hints:

In plain terms, `entab` is the opposite of `detab`. Instead of expanding tab characters into spaces, your program reads text and **compresses runs of spaces into tab characters** wherever possible while keeping the exact same visual column alignment.

Here is what the prompt is asking you to think through:

* **Preserve visual spacing:** If someone looks at the output in an editor or terminal with fixed tab stops, every word and character should sit in the same horizontal column as in the original input.
* **Minimize characters used:** Whenever a sequence of spaces reaches or crosses a tab stop, use a tab character (`\t`) to jump to that stop rather than writing multiple spaces (`' '`), filling any remaining gap up to the next stop with spaces.
* **Match `detab`'s tab stops:** Use the same spacing intervals (such as every `N` columns, often 8 in K&R examples) that your `detab` implementation uses so the two programs behave as exact inverses.
* **Break the tie at a tab stop:** Suppose you are currently one column before a tab stop and there is a single blank there. Both a single space and a tab will land you right on that tab stop—decide which one your program should emit and be consistent.