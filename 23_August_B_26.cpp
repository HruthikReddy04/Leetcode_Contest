4031. Find All Numbers Disappeared in an Array II

//I didn't able to solve the problem 
//Problem is we are given array of elements and a range l,r 
//we have to find elements that are not present in array that lies in range l,r
//i had idea of boolean array of l to r
//but stopped at idea of how to caluclate end of consecutive array 

//what the answer is saying if we marked array elements in boolean array before hand we can find intervals 
//catch is from the knowledge of dp problems we don't require entire space we can use running values instead of pre marking and extra space 
//but we need montonicity that intervals should preocessed in sorted fashion so need to sort to get intervals in correct order 


//prerequistes
//How to use set in cpp 
//it is same as set but insertion is differnt it uses .insert() 
//we can use find ,count ,erase ,size() 



//Learning 
//Today i learned new way to map non zero index to zero 
//i can do suing boolean array by mappling i-l to 0 upto  i- (r-l+1) to n-1
//new trick is without checking values if just bool[i] == 1 means increment end
vector<bool> freq(upper-lower+1,0);
vector<vector<int>> res;
for(int i :nums)if(i<=upper && i>=lower) freq[i-lower] = 1;

int n = upper-lower+1;
int i = 0;
while(i<n)
{
  if(!freq[i])
  {   
     int start = i ;
     while(i<n && !freq[i])i++;
     res.push_back({start+lower ,i+lower-1 );
  }else
  {
    i++;
}

return res;
  
 // TC - O(n)
 //SC - O(L-R)


nums = [ 3,8,7];
l = 1 ,r = 12;
set <int> val ;
for(int i : nums) val.insert(i);
vector<int> remain;
for(int i = l ; i<=r ; i++)
  {
     if(!val.count(l))remain.push_back(l);
  }

//now attaching consectuive elements
vector<vector<int>> res;
for(int i = 0 ;i < remain.size(); i++)
{
  int a = remain[i];
  int end = a ;
//we are looking for consecutive elements;
while(i+1 < remain.size() && remain[i+1] == 1+ remain[i])
{
  i++;
  end = remain[i];
}
  res.push_back({a,end});
  i++;
}

return res;
//TC - O(nlogn)
//SC -O(1)



Appraoch 2
class Solution {
    public List<List<Integer>> findDisappearedNumbers(int[] nums, int lower, int upper) {
        List<List<Integer>> ans = new ArrayList<>();
        Arrays.sort(nums);
        //Store all existing numbers for quick lookup
        HashSet<Integer> set= new HashSet<>();
        for(int ele: nums) set.add(ele);

        // Find all missing integers in the given range
        List<Integer> missingInt = new ArrayList<>();
        for(int j=lower;j<=upper;j++){
            if(!set.contains(j)) missingInt.add(j);
        }

        // Group consecutive missing integers into ranges
        int i=0;
        while(i<missingInt.size()){
            int start =missingInt.get(i);
            int end =start;

            while(i+1 < missingInt.size() && missingInt.get(i+1) == end+1){
                i++;
                end =missingInt.get(i);
            }
            
            List<Integer> group = new ArrayList<>();
            group.add(start);
            group.add(end);

            ans.add(group);
            i++;
            
        }
        return ans;
    }
}

TC- O(max(L-R), N)
SC- O(N)


Approach 3:
class Solution {
public:
    vector<vector<int>> findDisappearedNumbers(vector<int>& A, int lower, int upper) {
        sort(begin(A), end(A));
        vector<vector<int>> res;

        int st = lower;
        for(int i = 0; i < A.size(); ++i) {
            if(A[i] < lower ) continue;
            if(A[i] > upper)break;

            if(A[i] > st)
                res.push_back({st, A[i] - 1});
            
            st = A[i] + 1;
        }

        if(st <= upper)
            res.push_back({st, upper});
        
        return res;
    }
};
TC- O(NlogN)
SC - O(N)
it is the best approach bcz we are not interating the entire missing values we intellegently getting end in O(1)
we don't need to store in auxillary space to check if the element is present 
  we handled it by interating the with nums directly.
  

