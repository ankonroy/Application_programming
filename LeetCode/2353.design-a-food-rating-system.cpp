/*
 * @lc app=leetcode id=2353 lang=cpp
 *
 * [2353] Design a Food Rating System
 */

// @lc code=start
class FoodRatings {
    // vector<string> foods;
    // vector<string> cuisines;
    // vector<int> ratings;

    set<string> cuisines;
    unordered_map<string, vector<pair<string, int>>> mp;
    pair<string, int> temp;
public:
    FoodRatings(vector<string>& foods, vector<string>& cuisines, vector<int>& ratings) {
        // this->foods = foods;
        // this->cuisines = cuisines;
        // this->ratings = ratings;
        
        for (auto it : cuisines) {
            this->cuisines.insert(it);
        }
        for (int i = 0; i < cuisines.size(); i++) {
            temp.first = foods[i];
            temp.second = ratings[i];
            mp[cuisines[i]].push_back(temp);
        }
    }
    
    void changeRating(string food, int newRating) {
        // for (int i = 0; i < foods.size(); i++) {
        //     if (foods[i] == food) {
        //         ratings[i] = newRating;
        //     }
        // }

        for (auto it1 : cuisines) {
            bool flag = false;
            for (int i = 0; i < mp[it1].size(); i++ ) {
                if (mp[it1][i].first == food) {
                    mp[it1][i].second = newRating;
                    flag = true;
                    break;
                }
            }
            if (flag) break;
        }
    }
    
    string highestRated(string cuisine) {
        // vector<string> highestFoods = {};
        // string highestFood;
        // int highestRating = -1;

        // for (int i = 0; i < foods.size(); i++) {
        //     if (cuisines[i] == cuisine) {
        //         if (highestRating < 0) {
        //             highestRating = ratings[i];
        //             highestFoods.push_back(foods[i]);
        //         } else if (highestRating < ratings[i]) {
        //             highestRating = ratings[i];
        //             highestFoods = {};
        //             highestFoods.push_back(foods[i]);
        //         } else if (highestRating == ratings[i]) {
        //             highestFoods.push_back(foods[i]);
        //         }
        //     }
        // }

        // highestFood = highestFoods[0];

        // if (highestFoods.size() == 1) {
        //     return highestFood;
        // } else {
        //     for (int i = 1; i < highestFoods.size(); i++) {
        //         bool flag = true;
        //         for (int j = 0; j < highestFood.size(); j++) {
        //             if (highestFood[j] < highestFoods[i][j]) {
        //                 break;
        //             } else if (highestFood[j] > highestFoods[i][j]) {
        //                 highestFood = highestFoods[i];
        //                 break;
        //             }
        //         }
        //     }
        // }

        // return highestFood;

        vector<string> highestFoods = {};
        int highestRating = -1;
        string highestFood;

        for (auto it : mp[cuisine]) {
            if (highestRating < 0) {
                highestRating = it.second;
                highestFoods.push_back(it.first);
            } else if (highestRating < it.second) {
                highestRating = it.second;
                highestFoods = {};
                highestFoods.push_back(it.first);
            } else if (highestRating == it.second) {
                highestFoods.push_back(it.first);
            }
        }

        highestFood = highestFoods[0];

        if (highestFoods.size() == 1) {
            return highestFood;
        } else {
            for (int i = 1; i < highestFoods.size(); i++) {
                for (int j = 0; j < highestFood.size(); j++) {
                    if (highestFood[j] < highestFoods[i][j]) {
                        break;
                    } else if (highestFood[j] > highestFoods[i][j]) {
                        highestFood = highestFoods[i];
                        break;
                    }
                }
            }
        }

        return highestFood;

    }
};

/**
 * Your FoodRatings object will be instantiated and called as such:
 * FoodRatings* obj = new FoodRatings(foods, cuisines, ratings);
 * obj->changeRating(food,newRating);
 * string param_2 = obj->highestRated(cuisine);
 */
// @lc code=end

