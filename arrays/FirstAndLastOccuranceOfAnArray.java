public class FirstAndLastOccuranceOfAnArray {
    public static void main(String[] args){
        int[] arr={5,10,9,9,8,6,9,3};
        int target=9;
        int first=-1;
        int last=-1;
        for(int i=0;i<arr.length;i++){
            if(arr[i]==target){
                if(first==-1)first=i;
                last=i;
            }
        }
        System.out.println("First Occurance:"+first);
        System.out.println("Second occurance:"+last);
    }
}
