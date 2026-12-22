class Solution {
public:
    int minDeletion(string s, int k) {
          int fre[26]={0};
          for(char ch:s){
            fre[ch-'a']++;
          }
          int dist=0;
          for(int i=0;i<26;i++)
          {
             if(fre[i]>0)
             {
                dist++;
             }
          }
          if(dist<=k)
          {
            return 0;
          }
            sort(fre, fre + 26);
          int remove = dist-k;
          int ans=0;
         int start = 0;

        while (fre[start] == 0)
            start++;

        for (int i = start; i < start + remove; i++)
        {
            ans += fre[i];
        }
          return ans;
    }
};