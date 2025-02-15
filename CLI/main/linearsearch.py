def linear_search(arr, target):
    for i in range(len(arr)):
        if arr[i] == target:
            return f"{target} found at index {i}"
    return f"{target} not found in the array"


def main():
    arr = [10, 20, 30, 40, 50]
    target = int(input("Enter a number to search for: "))

    print(linear_search(arr, target))


main()
