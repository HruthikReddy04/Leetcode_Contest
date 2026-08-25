4031. Find All Numbers Disappeared in an Array II

//I didn't able to solve the problem 
//Problem is we are given array of elements and a range l,r 
//we have to find elements that are not present in array that lies in range l,r
//i had idea of boolean array of l to r
//but stopped at idea of how to caluclate end of consecutive array 

//what the answer is saying if we marked array elements in boolean array before hand we can find intervals 
//catch is from the knowledge of dp problems we don't require entire space we can use running values instead of pre marking and extra space 
//but we need montonicity that intervals should preocessed in sorted fashion so need to sort to get intervals in correct order 
