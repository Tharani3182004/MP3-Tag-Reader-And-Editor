# 🎵 MP3 Tag Reader and Editor

A command-line-based **MP3 Tag Reader and Editor** developed using C programming. This application allows users to view and modify MP3 metadata, including title, artist, album, year, genre, and comments.

The project works with ID3 metadata and demonstrates practical implementation of file handling and binary file operations in C.

## 🚀 Features

- **View MP3 Tags** – Display MP3 metadata such as title, artist, album, year, genre, and comments.
- **Edit MP3 Tags** – Modify existing metadata information.
- **Update Metadata** – Write updated tag information back to the MP3 file.
- **Command-Line Operations** – Perform operations using command-line arguments.
- **File Validation** – Validate MP3 file extension, existence, and ID3 version.
- **Tag Size Management** – Handle MP3 frame sizes and update tag information.

## 🛠️ Technologies & Concepts

- C Programming
- File Handling
- Structures and Functions
- Pointers
- String Handling
- Command-Line Arguments
- Binary File Operations
- ID3 Tag Handling
- Endianness Conversion
- Dynamic Memory Allocation

## 📂 Project Structure

```text
MP3/
│
├── main.c          # Main program
├── common.c        # Input validation and common operations
├── common.h        # Common declarations and structures
├── view.c          # MP3 tag reading and displaying
├── view.h          # View function declarations
├── edit.c          # MP3 tag editing operations
├── edit.h          # Edit function declarations
├── help.c          # Help and usage information
├── help.h          # Help function declarations
├── sample.mp3      # Sample MP3 file
└── README.md       # Project documentation
```

## ⚙️ How to Compile and Run

**1. Clone the repository**

```bash
git clone <repository-url>
```

**2. Navigate to the project directory**

```bash
cd MP3
```

**3. Compile the source files**

```bash
gcc main.c common.c view.c edit.c help.c -o mp3editor
```

**4. View MP3 metadata**

```bash
./mp3editor -v sample.mp3
```

**5. Edit MP3 metadata**

```bash
./mp3editor -e sample.mp3 -t "New Song Title"
```

## 📌 Available Operations

| Command | Description |
|---|---|
| `-v` | View MP3 metadata |
| `-e` | Edit MP3 metadata |
| `-h` | Display help information |

### Available Tag Options

| Option | Metadata |
|---|---|
| `-t` | Title |
| `-A` | Artist |
| `-a` | Album |
| `-y` | Year |
| `-g` | Genre |
| `-c` | Comment |

## 🎯 Learning Outcomes

Through this project, I gained practical experience in:

- Understanding MP3 ID3 metadata structure.
- Reading and modifying binary file contents.
- Implementing file handling operations in C.
- Working with structures, pointers, and dynamic memory allocation.
- Understanding endianness conversion.
- Handling command-line arguments and input validation.
- Organizing a C project using multiple source and header files.
- Improving debugging and problem-solving skills.

## 👩‍💻 Author
Tharani

C Programming | Embedded Systems Enthusiast
