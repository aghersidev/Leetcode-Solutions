class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> courses(numCourses, 0);
        queue<int> q;
        vector<int> results;

        for (vector<int> pair : prerequisites) {
            courses[pair.at(0)]++;
        }
        int cants = 0;
        // add all zeros
        for (int i = 0; i < numCourses; i++) {
            if (courses.at(i) == 0) {
                q.push(i);
                courses.at(i) = -1;
            }
        }

        while (!q.empty()) {
            // get 1
            int c = q.front();
            q.pop();
            cants++;

            // put on results
            results.push_back(c);
            for (vector<int> pair : prerequisites) {
                if (pair.at(1) == c) {
                    courses[pair.at(0)]--;
                }
            }
            // queue courses with zero
            for (int i = 0; i < numCourses; i++) {
                if (courses.at(i) == 0) {
                    q.push(i);
                    courses[i] = -1;
                }
            }
        }
        if (numCourses != results.size()) {
            results.clear();
        }
        return results;
    }
};