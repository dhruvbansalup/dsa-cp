# Given a circularly sorted integer list, find the total number of times the list is rotated. Assume there are no duplicates in the list, and the rotation is in the anti-clockwise direction.

# For example:

# Sorted List L = [1,2,3,4,5]

# After one anti clock wise rotation: L = [5, 1, 2, 3, 4]

# After Second anti clock wise rotation: L = [4, 5, 1, 2, 3]

# Write a function findRotationCount(L) that accept a sorted list L with n elements which is circularly rotated k times where 0 <= k < n. the function returns the value of k. Write the solution code of complexity O(logn).

# Sample Input

# [8, 9, 10, 1, 2, 3, 4, 5, 6, 7]
# Output

# 3



def findRotationCount(L):
    n = len(L)
    low, high = 0, n - 1

    while low <= high:
        # If the array is already sorted, return the index of the first element
        if L[low] <= L[high]:
            return low
        
        mid = (low + high) // 2
        next_idx = (mid + 1) % n
        prev_idx = (mid - 1 + n) % n

        # Check if the mid element is the smallest
        if L[mid] <= L[next_idx] and L[mid] <= L[prev_idx]:
            return mid
        
        # Decide the direction to move
        if L[mid] >= L[low]:
            # Pivot is in the right half
            low = mid + 1
        else:
            # Pivot is in the left half
            high = mid - 1

# Sample Input
L = [8, 9, 10, 1, 2, 3, 4, 5, 6, 7]
print(findRotationCount(L))  # Output: 3
