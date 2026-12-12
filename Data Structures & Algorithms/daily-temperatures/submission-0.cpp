class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        // for each temperature value in the array input a value that 
        // shows how many days until the next highest temperature
        // eg
        // [20, 34, 30, 35]
        // [1,  2, 1, 0]

        // we go from left to right and
        // value is equal to the number of pops needed to get to a lower value
        stack<int> myStack;
        myStack.push(temperatures[0]);

        vector<int> solution(temperatures.size());



        for (int j = temperatures.size() - 2; j >= 0; j--) {
            if (temperatures[j] < temperatures[j+1]) {
                // we found a nice easy 1
                solution[j] = 1;
            } else {
                // Idt well ever get to a value index bigger than the arr
                int k = j+1;
                while (solution[k] + k < temperatures.size()) {
                    k = solution[k] + k;
                    if (temperatures[k] > temperatures[j]) {
                        // we found it lets go supa green
                        solution[j] = k - j;
                        break;
                    }
                    if (solution[k] == 0) {
                        // no one is bigger
                        solution[j] = 0;
                        break;
                    }
                }
            }
        }
        return solution;

    }
};
