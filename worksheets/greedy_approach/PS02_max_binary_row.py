from typing import List

def max_val(mat: List[str], index: int) -> str:

	# print("mat: ", mat, "index: ", index)

	if (len(mat) == 1):
		return mat[0]

	if (index >= len(mat[0])):
		return mat[0]

	arr = []
	indices = []
	for i in range(len(mat)) :
		indices.append(int(mat[i][index]))

	# print(indices)

	if (any(indices) == False):
		arr = mat
		# print("All zeros")
	else:
		for i in range(len(indices)):
			if (indices[i] == 1):
				# print('Max here: ', mat[i])
				arr.append(mat[i])

	# print("arr: ", arr)
	return max_val(arr, index+1)

def main() -> None:

	mat:List[str] = []
	n: int = int(input("Enter n: "))
	m: int = int(input("Enter m: "))

	for i in range(n):
		num: int = int(input("Enter a num: "))
		mat.append(bin(num)[2:].rjust(m, '0'))

	maxx, index = max_val(mat, 0), 0
	print(f"The max binary value is {maxx} with index = {index}")

	return None

if __name__ == '__main__':
        main()
