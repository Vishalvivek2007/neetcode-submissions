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
    int minMeetingRooms(vector<Interval>& intervals) {
        sort(intervals.begin(), intervals.end(),
        [](const Interval &a, const Interval &b) {
            return a.start < b.start;
        });
        priority_queue<int  , vector<int> , greater<int>> minHeap;
        int room=0;
        for(int i=0;i<intervals.size();i++){
            if(minHeap.empty()){
                minHeap.push(intervals[i].end);
                room++;
            }
            else{
                if(minHeap.top() >intervals[i].start){
                    minHeap.push(intervals[i].end);
                    room=max(room , (int)minHeap.size());
                }
                else{
                    minHeap.pop();
                    minHeap.push(intervals[i].end);
                }
            }
        }
        return room;
    }
};
