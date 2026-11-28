
class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
            vector<int> freq(26, 0);

                    for (char task : tasks) {
                                freq[task - 'A']++;
                                        }

                                                priority_queue<int> pq;

                                                        for (int f : freq) {
                                                                    if (f > 0) {
                                                                                    pq.push(f);
                                                                                                }
                                                                                                        }

                                                                                                                int cycles = 0;

                                                                                                                        while (!pq.empty()) {
                                                                                                                                    int cycle = n + 1;
                                                                                                                                                vector<int> temp;

                                                                                                                                                            while (cycle > 0 && !pq.empty()) {
                                                                                                                                                                            int count = pq.top();
                                                                                                                                                                                            pq.pop();

                                                                                                                                                                                                            count--;
                                                                                                                                                                                                                            temp.push_back(count);

                                                                                                                                                                                                                                            cycles++;
                                                                                                                                                                                                                                                            cycle--;
                                                                                                                                                                                                                                                                        }

                                                                                                                                                                                                                                                                                    for (int count : temp) {
                                                                                                                                                                                                                                                                                                    if (count > 0) {
                                                                                                                                                                                                                                                                                                                        pq.push(count);
                                                                                                                                                                                                                                                                                                                                        }
                                                                                                                                                                                                                                                                                                                                                    }

                                                                                                                                                                                                                                                                                                                                                                if (!pq.empty()) {
                                                                                                                                                                                                                                                                                                                                                                                cycles += cycle;
                                                                                                                                                                                                                                                                                                                                                                                            }
                                                                                                                                                                                                                                                                                                                                                                                                    }

                                                                                                                                                                                                                                                                                                                                                                                                            return cycles;
                                                                                                                                                                                                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                                                                                                                                                                                                };
                                                                                                                                                                                                                                                                                                                                                                                                                