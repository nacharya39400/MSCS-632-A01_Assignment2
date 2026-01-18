def make_counter():
    count = 0

    def next_value():
        nonlocal count
        count += 1
        return count

    return next_value

c = make_counter()
print(c())
print(c())
