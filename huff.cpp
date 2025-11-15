import heapq

def huffman(char_freq):
    heap = [[freq, [ch, ""]] for ch, freq in char_freq.items()]
    heapq.heapify(heap)

    while len(heap) > 1:
        low1 = heapq.heappop(heap)
        low2 = heapq.heappop(heap)

        # Assign codes
        for pair in low1[1:]:
            pair[1] = "0" + pair[1]

        for pair in low2[1:]:
            pair[1] = "1" + pair[1]

        # push merged node
        heapq.heappush(heap, [low1[0] + low2[0]] + low1[1:] + low2[1:])

    # final sorted result
    return sorted(heapq.heappop(heap)[1:], key=lambda p: (len(p[1]), p))

# main program
n = int(input("Enter number of characters: "))
char_freq = {}

for _ in range(n):
    ch, f = input("Enter character and frequency: ").split()
    char_freq[ch] = int(f)

print("\nHuffman Codes:")
for ch, code in huffman(char_freq):
    print(ch, ":", code)
