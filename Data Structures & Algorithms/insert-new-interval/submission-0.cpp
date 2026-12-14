class Solution {
 public:
	vector<vector<int>> insert(vector<vector<int>> & intervals, vector<int>& newInterval)
{
	int newStart = newInterval[0];
	int newEnd = newInterval[1];
	vector<vector<int>> res;
	bool done = false;
	for(vector<int> interval : intervals){
		int start = interval[0];
		int end = interval[1];
	if(done || end < newStart){
		res.push_back(interval);
}else if(start > newEnd){
	if(!done){ res.push_back(newInterval); done = true;}
	res.push_back(interval);
}else{
	newInterval[0] = min(interval[0], newStart);
	newInterval[1] = max(interval[1], newEnd);
	newStart = newInterval[0];
			newEnd = newInterval[1];
}
}
if(!done) res.push_back(newInterval);
return res;
}
};
