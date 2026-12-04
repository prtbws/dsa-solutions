impl Solution {
    pub fn first_matching_index(s: String) -> i32 {
        
        let mut i = 0;
        let mut j = s.len()-1;

        while i<=j {

            if s.as_bytes()[i] == s.as_bytes()[j] {return i as i32;}
            i+=1;
            j-=1;
        }

        -1
    }
}