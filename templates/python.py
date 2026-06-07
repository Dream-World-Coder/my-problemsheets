import sys

sys.setrecursionlimit(10**4)
input = sys.stdin.readline

def nipt(): return int(input().strip())
def aipt(): return list(map(int, input().strip().split()))

from collections import Counter as Ctr, deque as dq, defaultdict as dd
from heapq import heappush as hpush, heappop as hpop, heapify
from bisect import bisect_left as bil, bisect_right as bir
from math import gcd, lcm, inf
# from itertools import accumulate, combinations, permutations
from functools import lru_cache, reduce

def solve():
  pass


def main():
  t = nipt()
  for _ in range(t):
    solve()

if __name__ == '__main__':
  main()
