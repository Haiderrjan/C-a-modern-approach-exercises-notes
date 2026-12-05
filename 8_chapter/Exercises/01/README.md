### Exercise 8.01
We discussed using the expression `sizeof(a) / sizeof(a[0])` to calculate the
number of elements in an array. The expression `sizeof(a) / sizeof(t)`,
where *t* is the type of `a`'s elements, would also work, but it's considered an
inferior technique. Why?


### Answer

It is inferior technique due to the fact we will have to check to see `a` type all the time and change
the type of `t` everytime making it cumbersome at times. 



