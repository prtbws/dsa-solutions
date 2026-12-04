impl Solution {
    pub fn first_matching_index(s: String) -> i32 {
        let char : Vec<char> = s.chars().collect();

        let mut i = 0;
        let mut j = s.len() -i-1;

        while i<=j {

            if char[i] == char[j] {return i as i32;}
            i+=1;
            j-=1;
        }

        return -1;
    }
}