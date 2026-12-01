import java.util.*;
public class FrequencyOfElements {
    public static void main(String[] args){
        Scanner sc=new Scanner(System.in);
        int[] arr={5,2,5,1,5,2,3,4,3};
        boolean[] track=new boolean[arr.length];
        int max=Integer.MIN_VALUE;
        for(int i=0;i<arr.length;i++){
            if(track[i]){
                continue;
            }
                    int count=1;
                    for(int j=i+1;j<arr.length;j++){
                        if(arr[i]==arr[j]){
                            count++;
                            track[j]=true;
                        }
                    }
                    System.out.println(arr[i]+"occurs"+count+"times");
        }
    }
}
