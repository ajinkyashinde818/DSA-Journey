public class Majority_Elements {
    public static void main(String[] args) {
        int[] nums = new int[]{3, 2, 3};
        int n=nums.length;
        int count=0;
        int candidate=0;

        for(int i=0;i<n;i++){
            if(count==0){
                candidate=nums[i];
            }
            if(nums[i]==candidate){
                count=count+1;
            }else{
                count=count-1;
            }
        }
        System.out.println(candidate);
    }
}
