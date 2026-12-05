for _ in range(0,int(input())):
    n = int(input())
    s = input()
    print("YES" if s.count('(') == s.count(')') else "NO")