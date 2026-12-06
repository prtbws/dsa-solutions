from collections import deque

class Solution:
    def ladderLength(self, beginWord: str, endWord: str, wordList: list[str]) -> int:

        q = deque()
        q.append((beginWord, 1))

        s = set(wordList)

        if endWord not in s :
            return 0

        while q :

            word, steps = q.popleft()

            if word == endWord :
                return steps
            

            for i in range(len(word)) :
                check = word[i]
                for c in 'abcdefghijklmnopqrstuvwxyz':
                    if c != check :
                        newWord = word[:i]+c+word[i+1:] 
                        if newWord in s :
                            s.remove(newWord)
                            q.append((newWord, steps+1))
        return 0

        