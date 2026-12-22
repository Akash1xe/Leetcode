class Solution {
public:
    int majorityElement(vector<int>& nums) {   // function that takes an array and returns the majority element

        int ele = 0;   // variable to store the current candidate for majority element
        int cnt = 0;   // counter to keep track of the candidate's frequency

        for(int i = 0; i < nums.size(); i++){   // loop through every element in the array

            if(cnt == 0){   // if count becomes 0, we choose a new candidate element
                ele = nums[i];   // assign the current array element as the new candidate
                cnt = 1;         // reset count to 1 because we found this element once
            }
            else if(nums[i] == ele){   // if current element matches the candidate
                cnt++;   // increase the count (candidate gets stronger)
            }
            else{   // if current element is different from the candidate
                cnt--;   // decrease the count (candidate gets weaker)
            }
        }

        int cnt1 = 0;   // variable to count the actual occurrences of the candidate

        for(int i = 0; i < nums.size(); i++){   // loop again through the array
            if(nums[i] == ele){   // check if element matches the candidate
                cnt1++;   // increase actual frequency count
            }
        }

        if(cnt1 > (nums.size() / 2)){   // check if candidate appears more than n/2 times
            return ele;   // if yes, it is the majority element
        }

        return -1;   // if no majority element exists, return -1
    }
};
