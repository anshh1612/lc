class Solution {
public:
    int singleNumber(vector<int>& n) {
        int a = 0;
        for (int i = 0; i < n.size(); i++) a = n[i] ^ a;
        return a;
    }
};

// XOR - Logic Gate hota h 
// a^a = 0 and a^0 = a
// toh isme same wle 0, aur 0 se unique hojega itself
