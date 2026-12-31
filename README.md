# 📇 contacts

A small command-line phone book written in **C**, with a Bash launcher and a Python file check. It is an early learning project.

![C](https://img.shields.io/badge/C-00599C?style=flat-square&logo=c&logoColor=white)
![Bash](https://img.shields.io/badge/Bash-4EAA25?style=flat-square&logo=gnubash&logoColor=white)
![Python](https://img.shields.io/badge/Python-3776AB?style=flat-square&logo=python&logoColor=white)
![License](https://img.shields.io/badge/License-MIT-blue?style=flat-square)

## ✨ Features

- Add a contact: name, family, number, age, address, email, nickname, work info, note and website
- Search the contacts file by any text
- Saves everything to a plain text file (`contacts.txt`)

## 📦 Requirements

- Bash
- GCC
- Python 3

## 🚀 Run

```bash
git clone https://github.com/CAgent47/contacts.git
cd contacts/contacts
bash main.sh
```

Run it from inside the `contacts/` folder. `main.sh` checks that `app.c` exists, compiles it and starts the program.

## 🖥️ Usage

```text
1.add
2.search
Select your Option
```

- **add**: answer each question, one word per field.
- **search**: type a name or number.

## 📁 Structure

```text
contacts/
├── contacts/
│   ├── app.c      # the program
│   ├── core.py    # checks that app.c exists
│   └── main.sh    # launcher: check, compile, run
├── LICENSE
└── README.md
```

## ⚠️ Known limitations

- Search shows the **first** contact in the file, even when the match is another one.
- Phone numbers are stored as an integer: the leading `0` is lost and long numbers come out wrong.
- Fields can't contain spaces.

## 🗺️ Roadmap

- [ ] Show the contact that actually matches
- [ ] Store phone numbers as text
- [ ] Allow spaces in fields
- [ ] Search by name or number only
- [ ] Better storage (database)

## 📄 License

[MIT](LICENSE)

![banner](banner.png)