# Chapter 8 Arrays


As of right now we have seen Variable holding a single item data which is
**Scalar**.

C also supports **Aggregate** variables that store collections of values.

There are two kinds of aggregates in C:
- arrays
- structure


This chapter will discuss how to declare and use arrays both in one-dimensinal 
and multi-dimensional as well as other topics of arrays.



## 8.1 One-Dimensional Arrays


An **Array** is a data structure containing a number of data values which have all 
the same type

these values are known as **Elements** and can be individually selected by their position
within the array.



The simplest array has one dimension and they are conceptually arranged one after another in a
single row. Here below is how we might look at a one-dimensional array named `a`:

![image_1.png](images/image_1.png)

To declare an array we must specify the type of the array elements and the number of elements

e.g. we have an array called `a` and has 10 elements of type `int we would write it as follows:

```
int a[10];
```

The element of an array may be of any type: the length of the array can be specified by any (integer) constant expression

As array lengths may need to be adjusted when the program is later changed using a macro to define the length is a great 
practice to do as shown below:

```
#define N 10
...
int a[N];
```


### Array Subscripting


To access a particular element of an array we write the array name followed by an integer value in 
square brackets(known as **subscripting** or **indexing** the array).

Array elements are always numbered starting from 0 so the element of length ***n*** are indexed from 
***0 to n-1***.

Example below, if `a` is an array with `10` elements, they will be designated by `a[0]`, `a[1]` ... `a[9]`:

![image_2.png](images/image_2.png)


Expressions of the form `a[i]` are **lvalues** so they can be used in the same way as 
ordinary variables:

![image_3.png](images/image_3.png)

- If an array contains elements of ***type T*** then each element of the array is treated as if it were 
  a variable of ***type T***.


- C does not require that subscript bounds be checked; if subscript (index) goes out of range, the program 
  behavior is undefined.

  
Arrays and `for` loops go hand-in-hand. Many programs contain `for` loops 
whose job is to preform some operation on every element in an array here are some examples below:

![image_4.png](images/image_4.png)

Here is a program example of where we will reverse a series of numbers using a macro and `for` loops:

![image_5.png](images/image_5.png)

- The program uses macro and shows how useful they are with arrays.


- The macro `N` is used four times in the program which are:
  - In the declaration of `a`.
  - In the `printf` that displays a prompt.
  - In both `for` loops.

  
- Should we later decide to change the size of the array we need 
  only to edit the macro, nothing else need to be altered. 


### Array Initialization

An array just like variables can be given an initial value at the time 
of its declared.

The rules are quite different so here are some of them now.

Common form of ***array initializer*** is a list of constant expressions 
enclosed in braces and separated by commas:

![image_6.png](images/image_6.png)

If the initializer is ***shoter*** than the array, the remaining elements of 
the array are given the value of `0`:

![image_7.png](images/image_7.png)

we can also easily initialize an array to all zeros:

![image_8.png](images/image_8.png)

If an initializer is present, the length of the array may be omitted:

![image_9.png](images/image_9.png)


### C99 Designated Initializers

In C99 you can initialize specific index location during array
initializations, the rest of the values will be default values 
as shown below:

![image_10.png](images/image_10.png)

Each number in brackets is said to be a ***Designator***

Designators must be of integer constant expressions

If the array being initialized has length `n` each designator must be 
between `0` and `n-1`.

If the length of the array is omitted, a designator can be any nonnegative 
integer

Here is an example of we have a designator, the highest initialization is `[23] = 13`
this will force the array to have a length of `24`:

![image_11.png](images/image_11.png)


Here is another program example of checking a number for repeated Digits

![image_13.png](images/image_13.png)

![image_14.png](images/image_14.png)

- The program uses an array of Boolean values to keep track of which digit appear in a number


- The array `digit_seen` is indexed from `0` to `9`


- It assigns `digit_seen` array list to `false` and the default value for false is `0`


- `%` by `10` and gets the remainder adds it to the said array index e.g. `232 % 10 = 2`


- Makes the index `2` a `true` value


- Then checks to see if that index value is true or false


## `sizeof` Operator with Arrays

The `sizeof` operator as of we know determines the size of bytes in which it can also
determine a size of an array (in bytes).

If `a` is an array of `10` integers, then the `sizeof(a)` is normally `40` bytes.


We can also use `sizeof` to measure the size of an array element, such as `a[0]`,
Dividing the array size by the element size gives the length of the array shown below:

![image_15.png](images/image_15.png)

Some programmer use the expression below when the length of array is needed.
Example of an array being cleared:

![image_16.png](images/image_16.png)


Using a macro to represent the array length has the same advantage,
but the `sizeof` technique is slightly better since there is no macro name to 
remember.

One minor inconvience is that some compiler produce a warning message for the expression
`i < sizeof(a) / sizeof (a [0])`. The variable `i` probably has a type of `int`, whereas `sizeof` produces
`size_t` an `unsigned` type. 

To avoid a warning we can add a cast that convert `sizeof(a) / sizeof (a [0])` to be a signed integer:

![image_17.png](images/image_17.png)

Writing this expression all the time is time-consuming so adding a macro will help alot:

![image_18.png](images/image_18.png)




## 8.2 Multidimensional Arrays

An array may have number of dimensions, The following declaration creates a two-dimensional array
(a ***matrix*** in mathematical terms).

```
int m[5][9];
```

Here the array `m` has 5 rows and 9 columns. Both rows and columns are indexed from
`0` as the following image shows below:

![image_19.png](images/image_19.png)



