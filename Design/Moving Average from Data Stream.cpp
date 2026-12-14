// 346. Moving Average from Data Stream  [Easy]

class MovingAverage {
public:
    int left = 0, right = 0, s = 0, ind = 0;
    double sum = 0;
    vector<int> arr;
    MovingAverage(int size) {
        this->s = size;
        arr.resize(size);
    }
    
    double next(int val) {
        int currsize = right - left + 1;
        right++;
        if(currsize <= s){
            sum += val;
            arr[ind%s] = val;
            ind++;
            return sum/currsize;
        }
        sum -= arr[ind%s];
        arr[ind%s] = val;
        sum += val;
        left++;
        ind++;
        return sum/s;
    }
};

/**
 * Your MovingAverage object will be instantiated and called as such:
 * MovingAverage* obj = new MovingAverage(size);
 * double param_1 = obj->next(val);
 */
