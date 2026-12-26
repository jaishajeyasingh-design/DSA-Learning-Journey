import java.util.*;

public class ThirdMaximumNumber {
    public static void main(String[] args){
        Scanner sc=new Scanner(System.in);
        int n=sc.nextInt();
        int[] arr=new int[n];
        for(int i=0;i<n;i++){
            arr[i]=sc.nextInt();
        }
        Arrays.sort(arr);
        int count=1;
        for(int i=n-2;i>=0;i--){
            if(arr[i]!=arr[i+1]){
                count++;
                if(count==2){
                    System.out.println(arr[i]);
                }
            }
        }
        System.out.println(arr[n-1]);
    }
}
