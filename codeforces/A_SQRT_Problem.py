import math

n = input()
n = int(n)

a = input()
a = int(a)

b = input()
b = int(b)

# print(n, a, b)

x_square = b ** 3
val1 = x_square

val = (b + 1) ** 3
val2 = val

x = int(math.sqrt(x_square))
# print(int((x * x) ** (1 / 3)))
# print(val2 - val1)

# while True:
print(val1)
print(val2)

print(int(math.sqrt(val2) - math.sqrt(val1)))


print(x)

# while True:
#     if (x * x) >= val1 and (x * x) < val2:
#         if ((x * x) % n) == a:
#             print(x)
#             break
#     x += 1