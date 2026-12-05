package Greedy;
import java.util.*;
public class MaximumUnitsOnATruck {
    public static int maximumUnits(int[][]boxTypes,int truckSize){
        Arrays.sort(boxTypes,(a,b)->b[1]-a[1]);
        int totalUnits=0;
        for(int i=0;i<boxTypes.length;i++){
            int boxes=boxTypes[i][0];
            int units=boxTypes[i][1];
            int take=Math.min(boxes,truckSize);
            totalUnits+=take*units;
            truckSize-=take;
            if(truckSize==0)break;
        }
        return totalUnits;
    }
    public static void main(String[] args){
        int truckSize=4;
        int[][] boxTypes={{1,3},{2,2},{3,1}};
        System.out.println(maximumUnits(boxTypes,truckSize));
    }
}
