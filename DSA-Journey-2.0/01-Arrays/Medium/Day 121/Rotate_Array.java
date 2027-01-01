public class Rotate_Array{
    public static void main(String []a){
        int[] nums = new int[]{1, 2, 3, 4, 5, 6, 7};
        int k = 3;
        
        k = k % nums.length;
        int[] reversedArray = reverse(nums,0,nums.length-1);
        int[] reversed_k=reverse(reversedArray,0,k-1);
        int[] rotated=reverse(reversed_k, k, nums.length - 1);

        System.out.println(java.util.Arrays.toString(rotated));
    }
        public static int [] reverse(int[] nums, int left, int right) {
            while (left<=right){
                int temp = nums[left];
                nums[left] = nums[right];
                nums[right] = temp;

                left++;
                right--;
            }    
            return nums;
        }
}