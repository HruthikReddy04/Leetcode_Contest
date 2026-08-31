//in q3 there is no chance of interlaeving bcz 
//mmmmmddddd is redundant bcz one mult and division cancel out 
//so not a single multiplication before division as it is waste 
//it is mentioned that d after m so mset can be empty or d set
//so possiblities are mmmm ,dddd
//so we can calculate log(sum) m states and log(sum)d states separately
so we need to go through 2log(sum) where sum<=5000 ~ 2*20 states 
//so no possilities are 40*40 ... 100 times it fails why? 
//you are seeing a exponential decision tree so now it is totalchoices*sum*n extra n diff from subset problem
//maybe it requires some more time 
