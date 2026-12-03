package Greedy;
import java.util.*;
public class InsertInterval {
    public static int[][] insert(int[][]intervals,int[]newInterval){
        List<int[]> res=new ArrayList<>();
        int i=0;
        int n=intervals.length;
        while(i<n&&intervals[i][1]<newInterval[0]){
            res.add(intervals[i]);
            i++;
        }
        while(i<n&&intervals[i][0]<newInterval[0]){
            newInterval[0]=Math.min(newInterval[0],intervals[i][0]);
            newInterval[1]=Math.max(newInterval[1],intervals[i][1]);
            i++;
        }
        res.add(newInterval);
        while(i<n){
            res.add(intervals[i]);
            i++;
        }
        return res.toArray(new int[res.size()][]);
    }
    public static void main(String[] args){
        Scanner sc=new Scanner(System.in);
        int[][] intervals={{1,3},{6,9}};
        int[] newInterval={2,5};
        int arr[][]=insert(intervals,newInterval);
        for (int[] ans : arr) {
            System.out.println(
                Arrays.toString(ans)
            );
    }
}
}

