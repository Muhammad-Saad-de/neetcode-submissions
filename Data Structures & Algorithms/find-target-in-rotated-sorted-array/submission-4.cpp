class Solution{
  public:
	int search(vector<int>& nums, int target){
		int l = 0;
		int r = (int)nums.size()-1;
		int mid = 0;
		while(l <= r){
			mid = l + (r-l)/2;
			if(nums[mid] == target) return mid;
	if(nums[l] <= nums[mid]){ // mid is in left array
	if(target > nums[mid] || target < nums[l]){
	l = mid + 1;
}else{
	r = mid - 1;
}
}else{ // mid is in right array
	if(target < nums[mid] || target > nums[r]){ 
	r = mid -1;
}else{ // target is in left array
	l = mid + 1;
}
}
}

return -1;
}
};
