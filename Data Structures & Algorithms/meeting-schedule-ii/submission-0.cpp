class Solution{
  public:
	int minMeetingRooms(vector<Interval>& intervals){
		if(intervals.size() == 0) return 0;
		sort(intervals.begin(), intervals.end(), 
[](const Interval& a, const Interval& b){
	return a.start < b.start;
});

priority_queue<int, vector<int>, greater<int>> pq;
int res = 1;
int rooms = 1;
pq.push(intervals[0].end);
for(int i = 1; i < intervals.size(); i++){
	auto& curr = intervals[i];
	if(!pq.empty() && pq.top() > curr.start){
	rooms++;
}else{
	pq.pop();
}
res = max(rooms, res);
pq.push(curr.end);
}
return res;
}

};
