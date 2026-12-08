class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char, int> m;
        for(int i=0; i<t.size(); i++)
            m[t[i]]++;

        int start = 0, end = 0;
        int ans = INT_MAX; // stores the length of the min substring
        int index = -1; // stores the starting index of the required substring
        int total = t.size();

        while(end < s.size())
        {
            // decrease count
            m[s[end]]--;

            // update total
            if(m[s[end]] >= 0) // if count is not -ve
                total--;

            // decrease window size
            while(!total && start <= end)
            {
                if(ans > end - start + 1)
                {
                    ans = end - start + 1;
                    index = start;
                }

                // increase count for char which goes outside window
                m[s[start]]++;

                if(m[s[start]] > 0) // if count is +ve
                    total++;

                start++;
            }

            end++;
        }

        if(index == -1)
            return "";

        string str = "";

        for(int i=index; i<index+ans; i++)
            str += s[i];

        return str;
    }
};