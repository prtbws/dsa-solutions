use std::collections::HashMap;

impl Solution {
    pub fn toggle_light_bulbs(bulbs: Vec<i32>) -> Vec<i32> {
        let mut mp = HashMap::new();

        for x in bulbs {
            *mp.entry(x).or_insert(0) += 1;
        }
        let mut ans = Vec::new();

        for (key, val) in mp {
            if val%2==1 {
                ans.push(key);
            }
        }

        ans.sort();
        ans
    }
}