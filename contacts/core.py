import os

# File path
file = "app.c"

# Check if the file exists and is a file
if os.path.isfile(file):
    print("success")
else:
    print("Faild")