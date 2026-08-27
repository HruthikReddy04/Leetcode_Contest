4032. Longest Subarray With at Most K Distinct Prime Factors

idea is from the problem i have solved what they said is at most ,atleast problems are general sliding window ones 
how to cal running window is problem.We can't create a map for every index 
//Learning 
  
  we can use size of map or distinct variable to count k
  when constraints are small use count array instead of map which makes code faster
  it is better to use distinct than size of map

class Solution {
public:
    void sieve(int mx,vector<int> &spf)
    {
      for(int i = 2; i <= mx ; i++)
      {
        for(int j = i ; j <= mx ; j= j+i )
        {
             if(spf[j] == 0)spf[j] = i ;
        }
      }
    }

    vector<vector<int>> primeFactor(vector<int> nums,vector<int> spf)
    {
        vector<vector<int>> divisors (nums.size());
   

      for(int i = 0 ; i< nums.size(); i++)
      {
        int n = nums[i];
        vector<int> primes ;
        while(n>1)
        {
            primes.push_back(spf[n]);
            n = n/spf[n];
        } 
        divisors[i] = primes ;
      }
        

        return divisors; 
    }
    
    // vector<int> primeFactor(int n)
    // {
    //     vector<int> divisors;
    //     for(int i = 2; i<=sqrt(n); i++)
    //     {
    //         if(n%i == 0)
    //         {
    //             divisors.push_back(i);
    //             if(n/i != i)divisors.push_back(n/i);
    //         }
    //     }
    //     return divisors ;
    // }
    int longestSubarray(vector<int>& nums, int k) {
        //from my learnings
        //use cnt instead of map to speedup the lookup
        //use distinct to count primes
        //change is problem is we require prime count instead of nums[i]
        //to calculate prime factorization for every number require O(sqrt(N))
        //we can do for entire array in O(2*N*sqrt(N))
        //using spf seive we ccan caluculate O(N*logN)
        //now we have to precompute the divisors also
        int mx = 1e5;
        vector<int> cnt(mx+1,0);
        vector<int> spf(mx+1,0) ;
        sieve(mx,spf);
        vector<vector<int>> divisors = primeFactor(nums,spf);

        int distinct  = 0 ;
        int maxi = 0 ;
        for(int l = 0 , e= 0 ; e<nums.size(); e++)
        {
           vector<int> fac = divisors[e];
            for(int f:fac)
            {
                if(++cnt[f] == 1)distinct++;
            }
            while(distinct> k)
            {
                vector<int> div  = divisors[l];
                for(int i: div)
                {
                    if(--cnt[i] == 0)distinct--;
                }
                l++;
            }

            maxi = max(maxi, e-l+1);

        }

        return maxi; 
        
    }
};

//learning we should up the seive using the current found prime instead of running 2nd loop for every element run it for only spf[i]=0
//we don't need to lookup spf table every time we divide muliple prime factors at a time .
