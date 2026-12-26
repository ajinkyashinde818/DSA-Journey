// import java.util.ArrayList;

// public class ContainsDuplicate {
//     public static void main(String[] args) {
//         int[] nums ={1, 2, 3, 1};
//         ArrayList<Integer> a=new ArrayList<>();
//         boolean isDuplicate=false;
        
//         for(int i=0;i<nums.length;i++){
//             if(a.contains(nums[i])){
//                 System.out.println("True");
//                 isDuplicate=true;
//                 break;
//             }else{
//                 a.add(nums[i]);
//             }
//         }
//         if(!isDuplicate){
//             System.out.println("False");
//         }
//     }
// }




import java.util.HashSet;

public class ContainsDuplicate {
    public static void main(String[] args) {
        int[] nums ={1, 2, 3, 1};
        HashSet<Integer> set = new HashSet<>();
        boolean isDuplicate=false;
        
        for(int i=0;i<nums.length;i++){
            if(!set.add(nums[i])){
                System.out.println("True");
                isDuplicate=true;
                break;
            }
        }
        if(!isDuplicate){
            System.out.println("False");
        }
    }
}