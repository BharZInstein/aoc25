count = 0
total_sum = 0

line = input().strip()

r = line.split(',')

for k in r:

    parts = k.split('-')
    start = int(parts[0])
    end = int(parts[1])
    
    
    for a in range(start, end + 1):
        b = str(a)
        c = len(b)
        if c % 2 == 0:
            mid = c // 2
            first = b[0:mid]
            second = b[mid:]
            
            if first == second:
                total_sum += a  
                count += 1

print(total_sum)
