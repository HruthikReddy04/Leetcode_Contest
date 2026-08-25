//A  4030. Check ASCII Palindromic

//Approach 1: 
class Solution {
public:
    bool isPalindromic(string s) {
        string binary = "";

        for (char c : s) {
            int ascii = int(c);
            string bin = bitset<8>(ascii).to_string();//<-New thing
            binary += bin;
        }
      //we can write this in one line as 
        // for(int c: str) binary+= bitset<8> (c).to_string();

        int i = 0;
        int j = binary.size() - 1;

        while (i < j) {
            if (binary[i] != binary[j]) {
                return false;
            }
            i++;
            j--;
        }

        return true;
    }
};

//Appraoch 2:
class Solution {
public:
    bool isPalindromic(string s) {
        string ans = "";
        for (int i = 0; i < s.length(); i++) {
            int a = s[i];
            string word = "";
            while (a > 0) {
                word.push_back(a % 2 + '0');
                a /= 2;
            }
            while (word.length() < 8) {
                word.push_back('0');
            }
             reverse(word.begin() , word.end()) ;
            ans += word;
        }
        int left = 0;
        int right = ans.length() - 1;
        while (left <= right) {
            if (ans[left] != ans[right])
                return false;
            left++;
            right--;
        }
        return true;
    }
};
//What i did is wrote seperate functions for generating ,concatinating ,checking 

class Solution {
public:
    //Part1
    string con(char c)
    {
        int a  = c;
        string s = "";
        while(a>0)
            {
                int bit  = a%2 ;
                s += (bit+'0');
                a = a/2;
            }
        reverse(s.begin(),s.end());
        ostringstream ss;
        ss <<setfill('0') << setw(8) << s;
        string padded = ss.str();
       
        return padded;
        
    }
//Part2 
    bool palindrome(string str)
    {
        int i = 0 ,j = str.size()-1;
        while(i<j)
            {
                if(str[i]!=str[j])return false;
                i++;
                j--;
            }
        return true;
    }

//Part3
    bool isPalindromic(string s) {
        string em = "";
        for(int i = 0 ; i< s.size() ; i++)
            {
               string bi = con(s[i]);
                em+=bi;
                
            }

        return palindrome(em) ;
    }
};


//Final Approach 
string binary ="";
for(char c: s) binary+= bitset<8> (c).to_string();
int l = 0 , r= binary.size()-1;
while(l<r)if(binary[l++]!=binary[r--])return false;
return true;

//Things to remember 
//string size cheching using .size()
//using to_string() to convert anything into string
//bitset<size> (arugment)
//to convert a int into char we add '0'
// a%2 + '0' -> This gives 'O' character or '1'
//while we are extracting remainder for a number to convert into binary it comes in reverse order 
//so we need to reverse it 
//we can use vector functions on strings also
//i overlooked the stopping case of palindrome checking it should run until 0 but i wrote a>1 that means i stops when a=1 






//but this looks like i have complicated easy solution 
//we can remove part 1,3
//i learned new function to use 
