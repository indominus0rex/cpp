#include <bits/stdc++.h>
#include "testlib.h"

using namespace std;

bool checkVector(std::vector<int> &v) {
    int diff = v[1] - v[0];
    if (abs(diff) != 1) {
        return false;
    }
    for (int i = 2; i < v.size(); ++i) {
        if (v[i] - v[i -1] != diff) {
            return false;
        }
    }
    return true;
}

vector<int> getUnassignedValues(vector<int> &interactorPermu) {
    vector<int> assignedValues(interactorPermu.size() + 1, 0), unassignedValues;
    for (auto v: interactorPermu) {
        assignedValues[v] = 1;
    }
    for (int i = 1; i <= interactorPermu.size(); ++i) {
        if (!assignedValues[i]) {
            unassignedValues.push_back(i);
        }
    }
    return unassignedValues;
}

bool check(std::vector<int> &ans, vector<int> &interactorPermu) {
    vector<int> pos(ans.size(), -1);
    vector<int> partiBlankPos;
    for (int i = 0; i < ans.size(); ++i) {
        int a = ans[i];
        pos[i] = interactorPermu[a];
        if (pos[i] == -1) {
            partiBlankPos.push_back(i);
        }
    }
    vector<int> unassignedValues = getUnassignedValues(interactorPermu);
    int countBlank = partiBlankPos.size();
    if (countBlank > 2 || countBlank < unassignedValues.size()) {
        return false;
    }
    if (countBlank < 2) {
        if (countBlank == 1) {
            pos[partiBlankPos.front()] = unassignedValues.front();
        }
        return checkVector(pos);
    }
    int x = unassignedValues[0];
    int y = unassignedValues[1];
    for (int i = 0; i < 2; ++i) {
        pos[partiBlankPos[0]] = x;
        pos[partiBlankPos[1]] = y;
        if (!checkVector(pos)) {
            return false;
        }
        std::swap(x, y);
    }
    return true;
}

pair<int, int> processInf() {
    int n = inf.readInt();
    inf.readSpace();
    int q = inf.readInt();
    inf.readSpace();
    string strategy = inf.readWord();
    inf.readSpace();
    int salt = inf.readInt(1, int(1e9), "salt");
    return make_pair(n, salt);
}

int main(int argc, char* argv[]) {
    registerTestlibCmd(argc, argv);
    auto [n, inSalt] = processInf();
    vector<int> interactorPermu = ouf.readInts(n, -1, n);
    int m = ouf.readInt();
    int salt = ouf.readInt();
    if (salt != inSalt) {
        quitf(_wa, "reverse engineer attempted, salt %d != input salt %d", salt, inSalt);   
    }
    if (m < (n + 1) / 2) {
        quitf(_wa, "permutation length is not enough: full: %d expect %d interactorPermu %d", n, (n + 1) / 2, m);
    }
    vector<int> partiAns = ouf.readInts(m, 0, n - 1);
    if (check(partiAns, interactorPermu)) {
        quitf(_ok, "ok");
    } else {
        quitf(_wa, "sequence is not valid");
    }
    
}