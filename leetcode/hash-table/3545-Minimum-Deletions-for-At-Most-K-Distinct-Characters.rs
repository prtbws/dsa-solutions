use std::collections::HashMap;

impl Solution {
    pub fn min_deletion(s: String, k: i32) -> i32 {
        
        let mut freq = HashMap::new();

        for ch in s.chars() {
            *freq.entry(ch).or_insert(0) += 1;

        }

        let mut arr : Vec<i32> =  freq.values().copied().collect();

        arr.sort();


        let mut ans = 0;
        let n = arr.len();
        for i in 0..n.saturating_sub(k as usize) {
            ans+=arr[i];
        }

        ans
    }
}