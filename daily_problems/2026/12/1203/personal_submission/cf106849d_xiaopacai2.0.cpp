#include <bits/stdc++.h>
using namespace std;

#define endl '\n'
#define fix(x) fixed << setprecision(x)


void solve(){  
    string s;
    cin>>s;
    int x=0,y=0;

    int mn=1e9;
    int mx=0;
    
    for(int i=0;i<s.size();i++){
        if(s[i]=='1') x++;
        else y++;
    }

    int ok=1;

    for(int i=0;i<s.size();i++){
        if(!ok){
            if(s[i]=='1') s[i]='0';
            else s[i]='1';
        }

        
            if(s[i]=='1'){
            y=x-1;
            x=(int)s.size()-y;

        }
        else {
            x=y-1;
            y=(int)s.size()-x;
        }

        ok=!ok;

        mn=min(mn,x);
        mx=max(mx,x);
    }
    cout<<mn<<" "<<mx<<endl;
    
    


    
    
    

    
}

signed main(){  
    ios::sync_with_stdio(false);
    cin.tie(nullptr),cout.tie(nullptr);
    int __=1;
    //cin>>__;
    while(__--){
        solve();
    }
    return 0;
}

