#include <iostream>
#include <vector>
#include <set>
#include <queue>

using namespace std;

// =======================
// UTILITY FUNCTION
// =======================
string toString(const set<int>& s) {
    string out = "{";
    for (int x : s)
        out += to_string(x) + ",";
    out += "}";
    return out;
}

// =======================
// STEP 1: NFA → DFA
// =======================
void buildDFA(
    vector<vector<vector<int>>>& nfa,
    int states,
    int sigma,
    vector<set<int>>& dfaStates,
    vector<vector<int>>& dfaTrans
) {
    queue<set<int>> q;
    set<int> start = {0};   // Start state

    q.push(start);
    dfaStates.push_back(start);

    while (!q.empty()) {
        set<int> curr = q.front();
        q.pop();

        vector<int> row(sigma, -1);

        for (int a = 0; a < sigma; a++) {
            set<int> newSet;

            for (int s : curr) {
                for (int x : nfa[s][a]) {
                    newSet.insert(x);
                }
            }

            if (newSet.empty()) {
                row[a] = -1;
                continue;
            }

            bool exists = false;
            int id = 0;

            for (int i = 0; i < dfaStates.size(); i++) {
                if (dfaStates[i] == newSet) {
                    exists = true;
                    id = i;
                    break;
                }
            }

            if (!exists) {
                dfaStates.push_back(newSet);
                q.push(newSet);
                id = dfaStates.size() - 1;
            }

            row[a] = id;
        }

        dfaTrans.push_back(row);
    }
}

// =======================
// STEP 2: DFA → Minimized DFA
// =======================
void minimizeDFA(
    vector<vector<int>>& dfaTrans,
    int sigma,
    vector<int>& group
) {
    int n = dfaTrans.size();
    group.assign(n, 0);

    bool change = true;
    int groupCount = 1;

    while (change) {
        change = false;
        vector<int> newGroup = group;

        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                if (group[i] == group[j]) {
                    bool different = false;

                    for (int a = 0; a < sigma; a++) {
                        int t1 = dfaTrans[i][a];
                        int t2 = dfaTrans[j][a];

                        if (t1 != -1 && t2 != -1) {
                            if (group[t1] != group[t2])
                                different = true;
                        }
                    }

                    if (different) {
                        newGroup[j] = ++groupCount;
                        change = true;
                    }
                }
            }
        }

        group = newGroup;
    }
}

// =======================
// STEP 3: PRINT TABLES
// =======================
void printTables(
    vector<set<int>>& dfaStates,
    vector<vector<int>>& dfaTrans,
    vector<int>& group,
    int sigma
) {
    cout << "\n---- DFA Transition Table ----\n";

    for (int i = 0; i < dfaTrans.size(); i++) {
        cout << "D" << i << " (" << toString(dfaStates[i]) << ") : ";
        for (int a = 0; a < sigma; a++)
            cout << dfaTrans[i][a] << " ";
        cout << endl;
    }

    cout << "\n---- Minimized DFA Groups ----\n";
    for (int i = 0; i < group.size(); i++)
        cout << "D" << i << " -> Group " << group[i] << endl;
}

// =======================
// MAIN
// =======================
int main() {
    int n, sigma, t;

    cout << "Enter NFA states: ";
    cin >> n;

    cout << "Enter alphabet size: ";
    cin >> sigma;

    vector<vector<vector<int>>> nfa(
        n, vector<vector<int>>(sigma)
    );

    cout << "Enter number of transitions: ";
    cin >> t;

    cout << "Enter transitions as: from symbol to\n";
    for (int i = 0; i < t; i++) {
        int u, a, v;
        cin >> u >> a >> v;
        nfa[u][a].push_back(v);
    }

    vector<set<int>> dfaStates;
    vector<vector<int>> dfaTrans;
    vector<int> groups;

    // Step 1: NFA → DFA
    buildDFA(nfa, n, sigma, dfaStates, dfaTrans);

    // Step 2: Minimize DFA
    minimizeDFA(dfaTrans, sigma, groups);

    // Step 3: Print result
    printTables(dfaStates, dfaTrans, groups, sigma);

    return 0;
}
