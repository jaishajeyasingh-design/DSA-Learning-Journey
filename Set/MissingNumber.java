package Set;
import java.util.*;
public class MissingNumber {
    public static void main(String[] args){
        int[] arr={3,0,1};
        HashSet<Integer> s=new HashSet<>();
        for(int i=0;i<arr.length;i++){
            s.add(arr[i]);
        }
        for(int i=1;i<=arr.length;i++){
            if(!s.contains(i)){
                System.out.println("Missing number"+i);
            }

        }
    }
}
