package Greedy;
import java.util.*;
class CandyProblem{
    public static int candy(int[] ratings){
        int n=ratings.length;
        int[] candies=new int[n];
        //Give 1 candy to everyone
        for(int i=0;i<n;i++){
            candies[i]=1;
        }
        //Left to right pass
        for(int i=1;i<n;i++){
            if(ratings[i]>ratings[i-1]){
                candies[i]=candies[i-1]+1;
            }
        }
        for(int i=n-2;i>=0;i--){
            if(ratings[i]>ratings[i+1]){
                candies[i]=Math.max(candies[i],candies[i+1]+1);
            }
        }
        int total=0;
        for(int a:candies){
            total+=a;
        }
        return total;
    }
    public static void main(String[] args){
        Scanner sc=new Scanner(System.in);
        int[] ratings={1,0,2};
        System.out.println(candy(ratings));
    }
}