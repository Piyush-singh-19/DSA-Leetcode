class Solution {
    public String toHex(int num) {
        if (num == 0) return "0";
        
        char[] hexChars = "0123456789abcdef".toCharArray();
        StringBuilder sb = new StringBuilder();
        
        // Use != 0 because num is treated as unsigned bits via >>>
        while (num != 0) {
            sb.append(hexChars[num & 0xf]);
            num >>>= 4; // Unsigned right shift fills leading bits with 0
        }
        
        return sb.reverse().toString();
    }
}