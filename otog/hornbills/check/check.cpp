#include <bits/stdc++.h>
#include "testlib.h"
 
using namespace std;

long long calculate_score(const vector<int>& indices, const vector<int>& A) {
    if (indices.empty()) return 0;
    long long total = 0;
    for (size_t i = 1; i < indices.size(); ++i) {
        total += abs(A[indices[i]] - A[indices[i - 1]]);
    }
    return total;
}

long long get_total_score(int n, const vector<int>& A, InStream& stream) {
    vector<int> twin0, twin1;
    for (int i = 0; i < n; ++i) {
        int assignment = stream.readInt(0, 1, format("v[%d]", i + 1));
        if (assignment == 0) twin0.push_back(i);
        else twin1.push_back(i);
    }

    return calculate_score(twin0, A) + calculate_score(twin1, A);
}

int main(int argc, char *argv[]) {
    registerTestlibCmd(argc, argv);
 
    int n = inf.readInt();
    vector<int> A(n);
    for (int i = 0; i < n; ++i) {
        A[i] = inf.readInt();
    }

    long long jury_score = get_total_score(n, A, ans);
    long long participant_score = get_total_score(n, A, ouf);

    if (participant_score < jury_score) {
        quitf(_fail, "Participant found a better solution than the jury! (P: %lld, J: %lld)", participant_score, jury_score);
    } else if (participant_score > jury_score) {
        quitf(_wa, "Total score is not minimal. Participant: %lld, Jury: %lld", participant_score, jury_score);
    }

    // If we reach here, participant_score == jury_score
    quitf(_ok, "Correct assignment with minimal score: %lld", participant_score);

    return 0;
}