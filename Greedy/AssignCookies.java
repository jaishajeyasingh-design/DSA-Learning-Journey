package Greedy;
import java.util.*;
public class AssignCookies {
    public static int cookies(int[] g,int[]s){
        Arrays.sort(g);
        Arrays.sort(s);
        int i=0,j=0;
        while(i<g.length && j<s.length){
            if(s[i]>=g[i]){
                i++;
            }
            j++;
        }
        return i;
    }
    public static void main(String[] args){
        int [] g={1,2,3,1};
        int [] s={1,1};
        System.out.println(cookies(g,s));
    }
}
