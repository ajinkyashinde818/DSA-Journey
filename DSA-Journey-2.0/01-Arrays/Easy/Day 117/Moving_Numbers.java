public class Moving_Numbers {
    public static void main(String[] args) {
        int[] nums ={0, 1, 0, 3, 12};
        int index=0;

        for(int i=0;i<nums.length;i++){
            if(nums[i]!=0){
                nums[index]=nums[i];
                index=index+1;
            }
        }
        for(int i=index;i<nums.length;i++){
            nums[i]=0;
        }
        System.out.println(java.util.Arrays.toString(nums));
    }
}
