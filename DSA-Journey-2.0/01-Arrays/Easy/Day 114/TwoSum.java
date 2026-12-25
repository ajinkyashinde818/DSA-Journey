import java.util.*;
public class TwoSum{
    public static void main(String[] args) {
        int target=9;
        int []nums={2,7,11,15};

        for(int i=0;i<nums.length;i++){
            for(int j=i+1;j<nums.length;j++){
                int sum=nums[i]+nums[j];

                if (sum==target){
                    System.out.println(Arrays.toString(new int[]{i, j}));
                    return;
                }
            }
        }
    }
}