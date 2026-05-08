inp = input()
sum=0
for i in range(len(inp)):
    sum=sum+int(inp[i])*(i+1)
print(sum)