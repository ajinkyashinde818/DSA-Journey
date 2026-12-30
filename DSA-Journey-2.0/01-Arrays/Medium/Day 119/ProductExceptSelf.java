
public class ProductExceptSelf{
    public static void main(String[] args) {
        int[] nums ={1, 2, 3, 4};
        int [] ans=new int[nums.length];

        int prefix=1;

        for(int i=0;i<nums.length;i++){
            ans[i]=prefix;
            prefix=nums[i]*prefix;
        }

        int suffix=1;
        for(int i=nums.length-1;i>=0;i--){
            ans[i]=ans[i]*suffix;
            suffix=suffix*nums[i];
        }
        System.out.println(java.util.Arrays.toString(ans));
    }
}