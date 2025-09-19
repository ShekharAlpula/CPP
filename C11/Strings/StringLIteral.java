public class StringLIteral {
    public static void main(String[] args) {
        //Below will not refer to same address location
        // String s1 = new String("hello");
        // String s2 = new String("hello");

        //Below will refer to same address location
        String s1 ="hello";
        String s2 = "hello";

        if(s1 == s2){
            System.out.println("Both strings refer to same location");
        }else{
            System.out.println("Both strings DO NOT refer to same location");
        }

    }
}
