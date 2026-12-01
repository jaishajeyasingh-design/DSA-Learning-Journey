package Map;
import java.util.*;
public class FrequencyElementUsingHashMap {
    public static void main(String[] args){
        int[] arr={5,2,1,5,2,3,4,3,5};
        Map<Integer,Integer> map=new HashMap<>();
        for(int i=0;i<arr.length;i++){
            int key=arr[i];
            if(map.containsKey(key)){
                map.put(key,map.get(key)+1);
            }
            else{
                map.put(key,1);
            }

        }
        System.out.println(map);
        int max=0;
        int element=0;
        for(int key:map.keySet()){
            if(map.get(key)>max){
                max=map.get(key);
                element=key;
            }
        }
        System.out.println(max) ;
        System.out.println(element);
     }
}
