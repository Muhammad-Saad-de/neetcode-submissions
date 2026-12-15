class MedianFinder{
	priority_queue<int, vector<int>, greater<int>> hi;
	priority_queue<int> lo;
 public:
MedianFinder(){
}
void addNum(int num){
	lo.push(num);
	hi.push(lo.top());
	lo.pop();
	if(lo.size() < hi.size()) {lo.push(hi.top()); hi.pop();}
}	
double findMedian(){
	if(lo.size() == hi.size()) return ((double)hi.top() + lo.top())/2.0;
		return lo.top();
}
};

