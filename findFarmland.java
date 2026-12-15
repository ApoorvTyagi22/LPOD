class Solution {
    public int[][] findFarmland(int[][] land) {
        ArrayList<List<Integer>> res = new ArrayList<>();

        int[][] dirs = {{-1, 0}, {1, 0}, {0, 1}, {0, -1}};

        int n = land.length;
        int m = land[0].length; 
        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(land[i][j] == 1){
                    int r1 = i; 
                    int c1 = j; 
                    int r2 = i; 
                    int c2 = j;
                    ArrayDeque<int[]> stack = new ArrayDeque<>(); 
                    stack.push(new int[]{r1, c1});
                    while(!stack.isEmpty()){
                        int[] top = stack.pop();
                        int curr_x = top[0];
                        int curr_y = top[1];
                        r2 = Math.max(r2, curr_x);
                        c2 = Math.max(c2, curr_y);
                        for(int[] d : dirs){
                            int newX = d[0] + curr_x; 
                            int newY = d[1] + curr_y; 
                            if(newX >= 0 && newX < n && newY >= 0 && newY < m && land[newX][newY] == 1){
                                stack.push(new int[]{newX, newY});
                                land[newX][newY] = 0; 
                            }
                        }
                    }

                    res.add(new ArrayList<>(List.of(r1, c1, r2, c2)));
                }
            }
        }

        int[][] result = new int[res.size()][];

        for (int i = 0; i < res.size(); i++) {
            List<Integer> row = res.get(i);
            result[i] = new int[row.size()];

            for (int j = 0; j < row.size(); j++) {
                result[i][j] = row.get(j); 
            }
        }

        return result; 
    }
}