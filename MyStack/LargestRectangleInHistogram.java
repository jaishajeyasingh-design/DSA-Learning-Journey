package MyStack;


public class LargestRectangleInHistogram {
    public static int largestRectangle(int[] heights){
        java.util.Stack<Integer> st=new java.util.Stack<>();
        int maxArea=0;
        int n=heights.length;
        for(int i=0;i<=n;i++){
            int currHeight=(i==n)?0:heights[i];
            while(!st.isEmpty()&&currHeight<heights[st.peek()]){
                int height=heights[st.pop()];
                int width;
                if(st.isEmpty()){
                    width=i;
                }
                else{
                    width=i-st.peek()-1;
                }
                int area=height*width;
                maxArea=Math.max(area,maxArea);
            }
            st.push(i);
        }
        return maxArea;
    }
    public static void main(String[] args){
        int[] heights={5,2,1,5,6,2,3};
        System.out.println(largestRectangle(heights));
    }
}
