import java.util.HashSet;

public class Missing_number {
    public static void main(String[] args) {
        int[] nums ={0};
        int n=2;
        HashSet<Integer> set = new HashSet<>();
        for(int i=0;i<nums.length;i++){
            set.add(nums[i]);
        }

        for(int i=0;i<=n;i++){
            if(set.contains(i)){
                System.out.println("Found: "+i);
            }else{
                System.out.println("Not Found: "+i);
                break;
            }
        }
    }
}
