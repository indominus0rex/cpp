#include <vector>
#include <bits/stdc++.h>

using namespace std;

#define ll long long

vector<long long> capsize(vector<int> A, vector<int> B) {
  ll total_score = 0;
  ll n = A.size(), m = B.size();
  unordered_map<ll, ll> mp;
  set<ll> deleted;
  mp.reserve(1000005);

  //TODO: pq

  for (int i = 0; i < n; i++) {
    total_score += A[i];
    mp[A[i]]++;
  }

  vector<ll> res;
  priority_queue<array<ll, 2>> pq;

  for (auto [k, v] : mp) 
    pq.push({1LL * k * v, k});

  for (int i = 0; i < m; i++) {
    if (deleted.find(B[i]) == deleted.end()) {
      mp[B[i]]++;
      pq.push({B[i] * mp[B[i]], B[i]});
      total_score += B[i];
    }

    while (!pq.empty() && deleted.find(pq.top()[1]) != deleted.end())
      pq.pop();

    if (!pq.empty()) {
      total_score -= pq.top()[0];
      deleted.insert(pq.top()[1]);
      pq.pop();
    }

    res.push_back(total_score);
  }

  return res;
}


/*
5 4
6 3 9 6 3
4 6 9 6
*/