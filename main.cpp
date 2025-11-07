#include <bits/stdc++.h>
using namespace std;

// problem 1
// void inputMatrix(vector<vector<int>>& a, int n, int m){
//     a.assign(n, vector<int>(m));
//     for(int i=0;i<n;i++)
//         for(int j=0;j<m;j++) cin>>a[i][j];
// }
// int main(){
//     int n,m; cin>>n>>m;
//     vector<vector<int>> a;
//     inputMatrix(a,n,m);
//     return 0;
// }

// problem 2
// void displayMatrix(const vector<vector<int>>& a){
//     int n=a.size(), m=n? (int)a[0].size():0;
//     for(int i=0;i<n;i++){
//         for(int j=0;j<m;j++){
//             if(j) cout<<' ';
//             cout<<a[i][j];
//         } cout<<'\n';
//     }
// }
// int main(){
//     int n,m; cin>>n>>m;
//     vector<vector<int>> a(n, vector<int>(m));
//     for(int i=0;i<n;i++) for(int j=0;j<m;j++) cin>>a[i][j];
//     displayMatrix(a);
//     return 0;
// }

// problem 3
// int main(){
//     int n,m; cin>>n>>m;
//     vector<vector<int>> a(n, vector<int>(m));
//     long long s=0;
//     for(int i=0;i<n;i++)
//         for(int j=0;j<m;j++){ cin>>a[i][j]; s+=a[i][j]; }
//     cout<<s<<'\n';
//     return 0;
// }

// problem 4
// int main(){
//     int n,m; cin>>n>>m;
//     vector<vector<int>> a(n, vector<int>(m));
//     for(int i=0;i<n;i++) for(int j=0;j<m;j++) cin>>a[i][j];
//     for(int i=0;i<n;i++){
//         int mx=a[i][0];
//         for(int j=1;j<m;j++) mx=max(mx,a[i][j]);
//         if(i) cout<<' ';
//         cout<<mx;
//     } cout<<'\n';
//     return 0;
// }

// problem 5
// int main(){
//     int n,m; cin>>n>>m;
//     vector<vector<int>> a(n, vector<int>(m));
//     for(int i=0;i<n;i++) for(int j=0;j<m;j++) cin>>a[i][j];
//     for(int j=0;j<m;j++){
//         long long s=0;
//         for(int i=0;i<n;i++) s+=a[i][j];
//         if(j) cout<<' ';
//         cout<<s;
//     } cout<<'\n';
//     return 0;
// }

// problem 6
// int main(){
//     int n; cin>>n;
//     vector<vector<int>> a(n, vector<int>(n));
//     for(int i=0;i<n;i++) for(int j=0;j<n;j++) cin>>a[i][j];
//     long long s=0; for(int i=0;i<n;i++) s+=a[i][i];
//     cout<<s<<'\n';
//     return 0;
// }

// problem 7
// int main(){
//     int n,m; cin>>n>>m;
//     vector<vector<int>> a(n, vector<int>(m));
//     for(int i=0;i<n;i++) for(int j=0;j<m;j++) cin>>a[i][j];
//     for(int j=0;j<m;j++){
//         for(int i=0;i<n;i++){
//             if(i) cout<<' ';
//             cout<<a[i][j];
//         } cout<<'\n';
//     } return 0;
// }

// problem 8
// int main(){
//     int n,m; cin>>n>>m;
//     vector<vector<int>> A(n, vector<int>(m)), B(n, vector<int>(m));
//     for(int i=0;i<n;i++) for(int j=0;j<m;j++) cin>>A[i][j];
//     for(int i=0;i<n;i++) for(int j=0;j<m;j++) cin>>B[i][j];
//     for(int i=0;i<n;i++){
//         for(int j=0;j<m;j++){
//             if(j) cout<<' ';
//             cout<<A[i][j]+B[i][j];
//         } cout<<'\n';
//     } return 0;
// }

// problem 9
// int main(){
//     int r1,c1; cin>>r1>>c1;
//     vector<vector<int>> A(r1, vector<int>(c1));
//     for(int i=0;i<r1;i++) for(int j=0;j<c1;j++) cin>>A[i][j];
//     int r2,c2; cin>>r2>>c2;
//     vector<vector<int>> B(r2, vector<int>(c2));
//     for(int i=0;i<r2;i++) for(int j=0;j<c2;j++) cin>>B[i][j];
//     vector<vector<int>> C(r1, vector<int>(c2,0));
//     for(int i=0;i<r1;i++)
//         for(int j=0;j<c2;j++)
//             for(int k=0;k<c1;k++) C[i][j]+=A[i][k]*B[k][j];
//     for(int i=0;i<r1;i++){
//         for(int j=0;j<c2;j++){ if(j) cout<<' '; cout<<C[i][j]; }
//         cout<<'\n';
//     } return 0;
// }

// problem 10
// int main(){
//     int n; cin>>n;
//     vector<vector<int>> a(n, vector<int>(n)), b(n, vector<int>(n));
//     for(int i=0;i<n;i++) for(int j=0;j<n;j++) cin>>a[i][j];
//     for(int i=0;i<n;i++) for(int j=0;j<n;j++) b[j][n-1-i]=a[i][j];
//     for(int i=0;i<n;i++){
//         for(int j=0;j<n;j++){ if(j) cout<<' '; cout<<b[i][j]; }
//         cout<<'\n';
//     } return 0;
// }

// problem 11
// int main(){
//     int n; cin>>n; vector<int> v(n);
//     for(int i=0;i<n;i++) cin>>v[i];
//     for(int i=0;i<n;i++){ if(i) cout<<' '; cout<<v[i]; }
//     cout<<'\n'; return 0;
// }

// problem 12
// int main(){
//     int n; cin>>n; vector<int> v(n); long long s=0;
//     for(int i=0;i<n;i++){ cin>>v[i]; s+=v[i]; }
//     cout<<s<<'\n'; return 0;
// }

// problem 13
// int main(){
//     int n; cin>>n; vector<int> v(n); for(int i=0;i<n;i++) cin>>v[i];
//     int mx=v[0]; for(int i=1;i<n;i++) mx=max(mx,v[i]);
//     cout<<mx<<'\n'; return 0;
// }

// problem 14
// int main(){
//     int n; cin>>n; vector<int> v(n); for(int i=0;i<n;i++) cin>>v[i];
//     int x,cnt=0; cin>>x; for(int y:v) if(y==x) cnt++;
//     cout<<cnt<<'\n'; return 0;
// }

// problem 15
// int main(){
//     int n; cin>>n; vector<int> v(n); for(int i=0;i<n;i++) cin>>v[i];
//     int x; cin>>x; bool first=true;
//     for(int y:v) if(y!=x){ if(!first) cout<<' '; cout<<y; first=false; }
//     cout<<'\n'; return 0;
// }

// problem 16
// int main(){
//     int n; cin>>n; vector<int> v(n); for(int i=0;i<n;i++) cin>>v[i];
//     for(int i=n-1;i>=0;i--){ if(i!=n-1) cout<<' '; cout<<v[i]; }
//     cout<<'\n'; return 0;
// }

// problem 17
// int main(){
//     int n; cin>>n; vector<int> v(n); for(int i=0;i<n;i++) cin>>v[i];
//     int x,k; cin>>x>>k; k=max(0,min(k,(int)v.size()));
//     v.insert(v.begin()+k,x);
//     for(int i=0;i<(int)v.size();i++){ if(i) cout<<' '; cout<<v[i]; }
//     cout<<'\n'; return 0;
// }

// problem 18
// int main(){
//     int n; cin>>n; vector<int> v(n); for(int i=0;i<n;i++) cin>>v[i];
//     vector<int> w; for(int i=0;i<n;i++) if(i==0||v[i]!=v[i-1]) w.push_back(v[i]);
//     for(int i=0;i<(int)w.size();i++){ if(i) cout<<' '; cout<<w[i]; }
//     cout<<'\n'; return 0;
// }

// problem 19
// int main(){
//     int n; cin>>n; vector<int> v(n); for(int i=0;i<n;i++) cin>>v[i];
//     sort(v.begin(), v.end());
//     for(int i=0;i<n;i++){ if(i) cout<<' '; cout<<v[i]; }
//     cout<<'\n'; return 0;
// }

// problem 20
// int main(){
//     int n; cin>>n; vector<int> v(n); for(int i=0;i<n;i++) cin>>v[i];
//     sort(v.begin(), v.end()); v.erase(unique(v.begin(),v.end()), v.end());
//     if((int)v.size()==1) cout<<v[0]<<'\n'; else cout<<v[(int)v.size()-2]<<'\n';
//     return 0;
// }
