def binary_search(arr, target):
    low, high = 0, len(arr) - 1
    while low <= high:
        mid = (low + high) // 2
        if arr[mid] == target:
            return f"{target} found at index {mid}"
        elif arr[mid] < target:
            low = mid + 1
        else:
            high = mid - 1
    return f"{target} not found in the array"


def main():
    arr = [10, 20, 30, 40, 50]
    target = int(input("Enter a number to search for: "))

    print(binary_search(arr, target))


main()
