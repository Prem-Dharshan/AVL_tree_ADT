def gcd(n1: int, n2: int) -> int:

	while (n2):
		n1, n2 = n2, n1 % n2
	return abs(n1)

def main() -> None:

	n: int = int(input("Enter a number: "))

	for i in range(n-1, 0, -1):
		if (gcd(i, 10) == 1):
			print(f"Highest Co-prime of {n} is {i}")
			break
			
	return None

if __name__ == '__main__':
        main()
