#https://www.hackerrank.com/challenges/merge-the-tools/problem
def merge_the_tools(string, k):
    # your code goes here
    for i in range (0,len(string), k):
        sub=string[i:i+k]
        l=[]
        seen=set()
        
        for j in range(len(sub)):
            if sub[j] not in seen:
                l.append(sub[j])
                seen.add(sub[j])
        print("".join(l))
         
        
if __name__ == '__main__':
    string, k = input(), int(input())
    merge_the_tools(string, k)
