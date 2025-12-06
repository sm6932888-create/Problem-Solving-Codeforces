/*#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        int maxi = 0;
        vector <int>h(n);
       
        for(int i=0;i<n;++i){
            cin >> h[i]; 
        }

        for(int i=0;i<n;++i){
            int height = h[i];
            int l = i, r = i;
            int width1 = 1, width2 = 1;


            while(l-1 >= 0 && h[l-1] >= height){
                width1++;
                l--;
            }
            while (r+1 < n && h[r+1] >= height){ 
                width2++;
                r++;
            }
            int width = max(width1, width2);
            int area = width * height;
            maxi = max(area, maxi);

        }
        if(n == 0){
            return 0;
        }
        else{
            cout << maxi << "\n";
        }
        
    }
}*/

// Memory exceeded

#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        if(n == 0){
            return 0;
        }

        vector<int> h(n);
        for(int i = 0; i < n; ++i){
            cin >> h[i];
        }

        stack<int> st;
        int max_area = 0;
        int i = 0;

        while(i < n){
            if(st.empty() || h[i] >= h[st.top()]){
                st.push(i);
                i++;
            }
            else{
                int top = st.top();
                st.pop();
                int width = st.empty() ? i : i - st.top() - 1;
                max_area = max(max_area, h[top] * width);
            }
        }

        while(!st.empty()){
            int top = st.top();
            st.pop();
            int width = st.empty() ? i : i - st.top() - 1;
            max_area = max(max_area, h[top] * width);
        }

        cout << max_area << "\n";
    }
}
