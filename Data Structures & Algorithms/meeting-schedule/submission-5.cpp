/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

class Solution {
public:
    bool canAttendMeetings(vector<Interval>& intervals) {
        sort(intervals.begin() , intervals.end() , [](const auto & a  , const auto& b){
            if(a.start<b.start){
                return true;
            }
            return false;
        });
        int left =0 , right=0;
        for(int i=0;i<intervals.size();i++){
            if(i==0){
                left=intervals[i].start;
                right=intervals[i].end;
                continue;
            }
            if(intervals[i].start<right){
                return false;
            }
            left=intervals[i].start;
            right=intervals[i].end;
        }
        return true;
    }
};
