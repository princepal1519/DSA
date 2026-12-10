class Solution {
  public ArrayList<Integer> prefSum(int[] arr) {
    // code here
    ArrayList<Integer> output = new ArrayList<>();
    int prefix_sum = 0;
    for (int i = 0; i<arr.length; i++) {
      prefix_sum += arr[i];
      output.add(prefix_sum);
    }
    return output;
  }
}