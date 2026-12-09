#include <algorithm>

class KthLargest 
{
public:
    KthLargest(int k, vector<int>& nums)
        : _k(k), _nums(nums)
    {
        sort(_nums.begin(), _nums.end());
    }
    
    int add(int val) 
    {
        if(_nums.size() == 0)
        {
            _nums = { val };
        }

        else if(_nums[0] > val)
        {
            _nums.insert(_nums.begin(), val);
        }

        else if(_nums[_nums.size() - 1] <= val)
        {
            _nums.push_back(val);
        }

        else
        {
            for(int i = 0; i < _nums.size(); i++)
            {
                if(_nums[i] > val)
                {
                    _nums.insert(_nums.begin() + i, val);
                    break;
                }
            }
        }

        return _nums[_nums.size() - _k];
    }
private:
    int _k;
    vector<int> _nums;
};

/**
 * Your KthLargest object will be instantiated and called as such:
 * KthLargest* obj = new KthLargest(k, nums);
 * int param_1 = obj->add(val);
 */