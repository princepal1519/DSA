class Solution {
    public int firstUniqChar(String s) {
        Map<Character,Integer>mp=new HashMap<>();
        
        for(int i=0;i<s.length();i++){
            mp.put(s.charAt(i),mp.getOrDefault(s.charAt(i),0)+1);
        }
        Set<Character>st=new HashSet<>();
        for(Map.Entry<Character,Integer>entry : mp.entrySet()){
            if(entry.getValue()==1){
                st.add(entry.getKey());
            }
        }
        for(int i=0;i<s.length();i++){
            if(st.contains(s.charAt(i))){
                return i;
            }
        }
        return -1;
    }
}