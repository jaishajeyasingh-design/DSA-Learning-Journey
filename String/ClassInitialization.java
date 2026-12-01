package String;

public class ClassInitialization {
    public static void main(String[] args){
        String s1="Manoj";
        String s2="Manoj";
        System.out.println(System.identityHashCode(s1));
        System.out.println(System.identityHashCode(s2));
        String s3=new String("Manoj");
        String s4=new String("Manoj");
        System.out.println(System.identityHashCode(s3));
        System.out.println(System.identityHashCode(s4));
    }
}
