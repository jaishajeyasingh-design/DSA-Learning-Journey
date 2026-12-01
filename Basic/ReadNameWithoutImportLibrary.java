package Basic;

public class ReadNameWithoutImportLibrary{
    public static void main(String[] args){
        java.util.Scanner sc=new java.util.Scanner(System.in);
        System.out.println("Enter name:");
        String s=sc.next();
        System.out.println(s);
    }
}
