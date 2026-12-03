s = input()
a = [0 for i in range(26)]
for i in s:
    a[ord(i) - ord('A')] += 1

ans = ""
add = ""
ch = False
for i in range(26):
    ans += chr(i + ord('A')) * (a[i] // 2)        
    if a[i] & 1:
        if ch:
            print("I'm Sorry Hansoo")
            break
        add += chr(i + ord('A'))
        ch = True
else:
    ans += add + ans[::-1]
    print(ans)