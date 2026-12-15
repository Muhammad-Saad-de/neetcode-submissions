class MedianFinder{
	vector<int> arr;
 public:
MedianFinder(){
}
void addNum(int num){
	int i = 0;
	while(i < arr.size() && num < arr[i]){
	i++;
}
if(i == arr.size()){ arr.push_back(num); return;}
int prev = num;
while(i < arr.size()){
	int temp = arr[i];
	arr[i] = prev;
	prev = temp;
	i++;
}
arr.push_back(prev);
}	
double findMedian(){
	int n = arr.size();
	if(n % 2){
	return arr[arr.size()/2];
}
return ((double)arr[n/2] + (double)arr[n/2-1]) / 2;
}
};

