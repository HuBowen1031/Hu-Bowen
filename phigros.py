import sys


def solve_case(N, n, S, t):
    """返回所有合法的 1-based 位置 p（升序）。"""
    rs = S[::-1]                      # 让 S[0] 对应最低位
    pos = {}
    for c in set(t):
        if c in S:
            # 构造 bitset：第 i 位 = (S[i] == c)
            pos[c] = int(''.join('1' if x == c else '0' for x in rs), 2) 

    bad = 0
    for j, ch in enumerate(t):
        p = pos.get(ch)
        if p:
            bad |= p >> j             # 第 k 位 = 是否存在 S[k+j] == t[j]

    # 只看合法的位移 0 .. N-n
    good = (~bad) & ((1 << (N - n + 1)) - 1)

    # 从低位到高位扫描，位 p 为 1 表示 p 合法
    bits = bin(good)[2:][::-1]
    return [p + 1 for p, b in enumerate(bits) if b == '1']


def main():
    data = sys.stdin.buffer.read().split()
    if not data:
        return

    T = int(data[0])
    idx = 1
    out = []

    for _ in range(T):
        N = int(data[idx])
        n = int(data[idx + 1])
        idx += 2
        S = data[idx].decode()
        t = data[idx + 1].decode()
        idx += 2

        ans = solve_case(N, n, S, t)
        out.append(' '.join(map(str, ans)))

    sys.stdout.write('\n'.join(out))


if __name__ == "__main__":
    main()