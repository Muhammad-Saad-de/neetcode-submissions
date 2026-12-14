class Solution{
  public:
	int search(vector<int>& nums, int target){
		int l = 0;
		int r = (int)nums.size()-1;
		int mid = 0;
		while(l < r){
			mid = l + (r-l)/2;
	if(nums[r] < nums[mid]){
	l = mid+1;
}else{
	r = mid;
}
}
int inflect= l;

if(target <= nums[(int)nums.size()-1]){
	l = inflect;
	r = (int)nums.size()-1;
}else{
	l = 0;
	r = inflect - 1;
}
while(l<=r){
	mid = l + (r-l)/2;
	if(nums[mid] < target){
	l = mid + 1;
}else if(nums[mid] > target){
	r = mid-1;
}else{
	return mid;
}	
}

return -1;
}
};
