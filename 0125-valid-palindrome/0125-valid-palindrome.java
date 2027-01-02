class Solution {

    boolean isValid(char c){
        if((c>=97 && c<=122) || (c>=65 && c<91 ) || (c >= 48 && c <= 57)  ){
            return true;
        }
        return false;
    }
    public boolean isPalindrome(String s) {
        int n = s.length();
        int i = 0;
        int j = n-1;
        while(i<j){
            while(i<n && !isValid(s.charAt(i))){
                i++;
            }

            while(j>=0 && !isValid(s.charAt(j))){
                j--;
            }
            if(i<j){
            if(Character.toLowerCase(s.charAt(i)) != Character.toLowerCase(s.charAt(j))){
            //if(s.charAt(i)!=s.charAt(j)){
                return false;
            }
            else{//true;
                i++;
                j--;
            }
            }
        }
        return true;
    }
}