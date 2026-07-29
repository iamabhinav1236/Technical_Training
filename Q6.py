arr = [10,20,30,40,50]

element = int(input("Enter the element:"))
position = int(input("Enter the position:"))

arr.append(0)

for i in range (len(arr)-1, position, -1):
    arr[i] = arr[i-1]

arr[position] = element

print(arr)


arr = [10,20,30,40,50]

element = int(input("Enter the element:"))
position = int(input("Enter the position:"))

arr.append(0)

for i in range (len(arr)-1, position, -1):
    arr[i] = arr[i-1]

arr[position] = element

print(arr)
