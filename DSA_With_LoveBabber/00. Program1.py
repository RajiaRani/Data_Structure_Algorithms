# Python version of "00. Program1.cpp" (pattern printing)
# cout << x        ->  print(x, end="")
# cout << endl     ->  print()
# 'A' + k (char)   ->  chr(ord('A') + k)


def print_forward(n):
    i = 1
    while i <= n:
        j = 1
        while j <= n:
            print(j, end="")
            j += 1
        i += 1
        print()


# Prints n ... 3 2 1 in every row
def print_reverse(n):
    i = 1
    while i <= n:
        j = n
        while j >= 1:
            print(j, end="")
            j -= 1
        print()
        i += 1


def print_counting(n):
    i = 1
    count = 1
    while i <= n:
        j = 1
        while j <= n:
            print(count, end=" ")
            count += 1
            j += 1
        i += 1
        print()


def print_triangle(n):
    row = 1
    while row <= n:
        col = 1
        while col <= row:
            print("*", end="")
            col += 1
        print()
        row += 1


def print_reverse_triangle(n):
    row = 1
    while row <= n:
        col = n
        while col >= row:
            print("*", end="")
            col -= 1
        print()
        row += 1


def print_number(n):
    row = 1
    while row <= n:
        col = 1
        while col <= row:
            print(row, end="")
            col += 1
        print()
        row += 1


def print_triangle_counting(n):
    row = 1
    count = 1
    while row <= n:
        col = 1
        while col <= row:
            print(count, end=" ")
            count += 1
            col += 1
        print()
        row += 1


def print_numbers(n):
    i = 1
    while i <= n:
        j = 1
        value = i
        while j <= i:
            print(value, end=" ")
            value += 1
            j += 1
        print()
        i += 1


def print_reverse_counting(n):
    i = 1
    while i <= n:
        j = 1
        while j <= i:
            print(i - j + 1, end=" ")
            j += 1
        print()
        i += 1


def print_alphabet(n):
    i = 1
    while i <= n:
        j = 1
        while j <= n:
            ch = chr(ord('A') + i - 1)
            print(ch, end=" ")
            j += 1
        print()
        i += 1


def print_alphabet_seq(n):
    i = 1
    while i <= n:
        j = 1
        while j <= n:
            ch = chr(ord('A') + j - 1)
            print(ch, end=" ")
            j += 1
        print()
        i += 1


def print_alphabet_all(n):
    i = 1
    ch = 'A'
    while i <= n:
        j = 1
        while j <= n:
            print(ch, end=" ")
            j += 1
            ch = chr(ord(ch) + 1)  # ch += 1 in C++
        print()
        i += 1


def print_alpha(n):
    i = 1
    while i <= n:
        j = 1
        while j <= n:
            ch = chr(ord('A') + i + j - 2)
            print(ch, end="")
            j += 1
        print()
        i += 1


def print_same_alphabet(n):
    i = 1
    while i <= n:
        j = 1
        while j <= i:
            ch = chr(ord('A') + i - 1)
            print(ch, end="")
            j += 1
        print()
        i += 1


def print_seq_of_alphabets(n):
    i = 1
    count = 0
    while i <= n:
        j = 1
        while j <= i:
            ch = chr(ord('A') + count)
            print(ch, end="")
            count += 1
            j += 1
        print()
        i += 1


def print_alphabets(n):
    i = 1
    while i <= n:
        j = 1
        while j <= i:
            ch = chr(ord('A') + i + j - 2)
            print(ch, end="")
            j += 1
        print()
        i += 1


def print_reverse_start(n):
    i = 1
    while i <= n:
        j = 1
        start = ord('A') + n - i
        while j <= i:
            print(chr(start), end="")
            start += 1
            j += 1
        print()
        i += 1


def print_start(n):
    i = 1
    while i <= n:
        space = n - i
        while space:
            print("  ", end="")
            space -= 1
        j = 1
        while j <= i:
            print("* ", end="")
            j += 1
        print()
        i += 1


def print_end_of_the_matrix(n):
    i = 1
    count = 1
    while i <= n:
        space = n - i
        while space:
            print(" -  ", end="")
            space -= 1
        j = 1
        while j <= i:
            print(count, end=" ")
            count += 1
            j += 1
        print()
        i += 1


def print_star_from_starting(n):
    i = 1
    while i <= n:
        j = 1
        while j <= n - i + 1:
            print("*", end="")
            j += 1
        print()
        i += 1


def print_reverse_starting_star(n):
    i = 1
    while i <= n:
        space = i - 1
        while space:
            print(" ", end="")
            space -= 1
        j = 1
        while j <= n:
            print("* ", end="")
            j += 1
        print()
        i += 1


def print_counting_each_line(n):
    i = 1
    while i <= n:
        space = i - 1
        while space:
            print(" ", end="")
            space -= 1
        j = 1
        while j <= n - i + 1:
            print(i, end="")
            j += 1
        print()
        i += 1


def print_counting_with_space(n):
    i = 1
    while i <= n:
        space = n - i
        while space:
            print("-", end=" ")
            space -= 1
        j = 1
        while j <= i:
            print(i, end=" ")
            j += 1
        print()
        i += 1

       


if __name__ == "__main__":
    n = int(input())

    # print_forward(n)
    # print()
    # print_reverse(n)
    # print_counting(n)
    # print_triangle(n)
    # print_reverse_triangle(n)
    # print_number(n)
    # print_triangle_counting(n)
    # print_numbers(n)
    # print_reverse_counting(n)
    # print_alphabet_seq(n)
    # print_alphabet_all(n)
    # print_alpha(n)
    # print_same_alphabet(n)
    # print_seq_of_alphabets(n)
    # print_alphabets(n)
    # print_reverse_start(n)
    # print_start(n)
    # print_end_of_the_matrix(n)
    # print_star_from_starting(n)
    # print_reverse_starting_star(n)
    # print_counting_each_line(n)
    print_counting_with_space(n)
