def minSubArrayLen(target, nums):
    """
    :type target: int
    :type nums: List[int]
    :rtype: int
    """
    ans = 100000000
    nums.sort()
    unique = list(dict.fromkeys(nums))
    print(unique)

    l = 0
    n = len(unique) - 1
    r = n


    if unique[l] == target:
        return 1
    elif unique[r] == target:
        return 1
    
    while l < r:
        sums = 0
        for i in range(l, r + 1):
            sums += unique[i]

        if sums>= target:
            ans= min(ans, r - l + 1)
            # r -= 1
            l += 1
        elif sums < target:
            l += 1

    return 0 if ans == 100000000 else ans
    
print(minSubArrayLen(7, [2,3,1,2,4,3]))