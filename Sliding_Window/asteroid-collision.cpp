#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    // Simulates asteroid collisions with an array stack.
    vector<int> asteroidCollision(vector<int>& asteroids) {
        vector<int> survivors;

        // Process asteroids from left to right.
        for (int asteroid : asteroids) {
            // A right mover cannot hit earlier asteroids.
            if (asteroid > 0) {
                survivors.push_back(asteroid);
            } else {
                int currentSize = abs(asteroid);
                bool destroyed = false;

                // Check only right movers nearest to the asteroid.
                while (!survivors.empty() && survivors.back() > 0) {
                    int topSize = abs(survivors.back());

                    // Smaller right movers explode first.
                    if (topSize < currentSize) {
                        survivors.pop_back();
                    } else {
                        // Equal size removes the stored asteroid too.
                        if (topSize == currentSize) {
                            survivors.pop_back();
                        }

                        destroyed = true;
                        break;
                    }
                }

                // Store a left mover after every blocker is gone.
                if (!destroyed) {
                    survivors.push_back(asteroid);
                }
            }
        }

        return survivors;
    }
};

// Driver code
int main() {
    vector<int> asteroids = {10, 2, -5};
    Solution obj;
    vector<int> answer = obj.asteroidCollision(asteroids);

    for (int value : answer) {
        cout << value << " ";
    }
    return 0;
}