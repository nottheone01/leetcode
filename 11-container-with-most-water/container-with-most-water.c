int maxArea(int* height, int heightSize) {
    int i=0;
    int j=heightSize-1;
    int minH;
    int maxA=0;
    while(i<j){
        if(height[i]<height[j]){
            minH=height[i];
        }
        else{
            minH=height[j];
        }
        int area=minH*(j-i);
        if(area>maxA){
            maxA=area;
        }

        if(height[i]<height[j]){
            i++;
        }
        else{
            j--;
        }
    }
    return maxA;

    
}