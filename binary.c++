#include<iostream>
using namespace std;
int bs(int a[], int l, int h, int t){
	if(l<=h){
		int mid = l + (h-l)/2;
		
		if(a[mid]==t){
			return mid;
		}else if(a[mid]<t){
			bs(a, mid+1, h, t);
		}else{
			bs(a, l,mid-1, t);
		}
	}else{
		return -1;
	}
	return 0;
}
int main(){
	int size;
	cout<<"Enter element count:";
	cin>>size;
	
	
	int a[5] = {0};
	cout<<"Enter elements in sorted order";
	for(int i =0;i<size;i++){
		cin>>a[i];
	}
	
	int target;
	cout<<"Enter target";
	cin>>target;
	
	
	
	int ret = bs(a,0, size-1, target);
	
	if(ret ==-1){
		cout<<endl<<"Element not found";
	}else{
		cout<<endl<<"target is at index: "<<ret;
	}
	return 0;
}