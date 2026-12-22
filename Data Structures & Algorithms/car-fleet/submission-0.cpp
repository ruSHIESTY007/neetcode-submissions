class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        if (position.size() == 1) { return 1; }

        priority_queue<pair<int, double>> pq; // hold < index, time >
        // create a pq
        for (int i = 0; i < position.size(); i++) {
            pq.push({position[i], static_cast<double>(target - position[i])/speed[i]});
        }

        //now that pq has been made go through and find groups
        int solution = 1;
        double group_first = pq.top().second;
        pq.pop();
        while (!pq.empty()) {
            pair<int, double> curr = pq.top();
            pq.pop();

            if (curr.second <= group_first) {
                // we are in the same fleet and
                // lowk nothing happens so continue;
                continue;
            }

            group_first = curr.second;
            solution++;
            // continue if the new val is the same in the fleet as the curr min
            // also continue if th}e new val is less than the prev
            // if the new value is greater than then we get a new batch!!
        }
        return solution;
    }
};
