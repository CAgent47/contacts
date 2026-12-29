from pathlib import Path

File = 'app.c'
pfile = Path(File)

if a.exists():
    print("Success")
else:
    print("File Not Found")