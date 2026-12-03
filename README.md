# 🎵 MP3 Tag Reader and Editor

## 📌 Project Overview

The **MP3 Tag Reader and Editor** is a command-line-based application developed using the C programming language. It allows users to read and modify metadata information stored in MP3 audio files.

The application provides options to view existing MP3 tags and edit specific metadata fields such as Title, Artist, Album, Year, Genre, and Comment.

The project demonstrates practical implementation of file handling, command-line argument processing, structures, pointers, and binary file operations in C.

## 🎯 Project Objectives

- To understand MP3 metadata and tag information.
- To read and modify metadata stored in MP3 files.
- To understand command-line argument processing.
- To develop a modular application using user-defined functions.

## ✨ Features

- **View MP3 Tags:** Read and display metadata information from an MP3 file.
- **Edit Title:** Modify the title of an MP3 audio file.
- **Edit Artist:** Update the artist information.
- **Edit Album:** Modify the album name.
- **Edit Year:** Update the release year.
- **Edit Genre:** Modify the music genre.
- **Edit Comment:** Update the comment field.
- **Command-Line Interface:** Perform operations using command-line arguments.
- **Input Validation:** Validate command-line arguments and MP3 file extensions.
- **Binary File Handling:** Open MP3 files in binary read and read-write modes.

## 🛠️ Technologies & Concepts Used

- **Programming Language:** C
- **File Handling:** Binary file operations (`fopen()`, `fclose()`)
- **Command-Line Arguments:** `argc` and `argv`
- **String Handling:** `strcmp()`, `strstr()`
- **Pointers:** File pointers and function arguments
- **Data Representation:** MP3 metadata and tag fields
- **Modular Programming:** User-defined functions and header files

## ⚙️ Project Structure

```text
MP3-Tag-Reader-and-Editor/
│
├── main.c                # Main function and command-line processing
├── mp3_tag_reader.h      # Function declarations and definitions
├── view.c                # MP3 tag reading operations
├── edit.c                # MP3 tag editing operations
├── Makefile              # Build automation
└── README.md             # Project documentation
```

## 🚀 Compilation and Execution

### Prerequisites

- GCC compiler
- Linux terminal or any C-supported development environment
- MP3 audio file for testing

### Compilation

Compile the project along with its implementation files:

```bash
gcc main.c <implementation_files> -o mp3_reader
```

### Execution

**1. Display Help Menu**

```bash
./mp3_reader -h
```

**2. View MP3 Metadata**

```bash
./mp3_reader -v song.mp3
```

**3. Edit MP3 Metadata**

General command format:

```bash
./mp3_reader -e song.mp3 <tag_option> "new_value"
```

### Available Editing Options

| Option | Description |
|---|---|
| `-t` | Modify Title |
| `-A` | Modify Artist |
| `-a` | Modify Album |
| `-y` | Modify Year |
| `-c` | Modify Genre |
| `-C` | Modify Comment |

### Example Commands

**Modify Title**

```bash
./mp3_reader -e song.mp3 -t "New Song Title"
```

**Modify Artist**

```bash
./mp3_reader -e song.mp3 -A "New Artist"
```

**Modify Album**

```bash
./mp3_reader -e song.mp3 -a "New Album"
```

**Modify Year**

```bash
./mp3_reader -e song.mp3 -y "2026"
```

**Modify Genre**

```bash
./mp3_reader -e song.mp3 -c "Pop"
```

**Modify Comment**

```bash
./mp3_reader -e song.mp3 -C "My Favourite Song"
```

## 💡 Key Learning Outcomes

- Gained practical experience in binary file handling to read and modify MP3 metadata.
- Developed an understanding of command-line argument processing using `argc` and `argv`.
- Improved knowledge of file pointers and file access modes.
- Learned to perform string comparison and command validation.
- Understood how to organize a C project using multiple source and header files.

## ⚠️ Challenges Faced

- Faced challenges in understanding the structure and organization of MP3 metadata, which helped improve knowledge of binary file representation.
- Encountered difficulties in reading and modifying metadata without affecting other tag information, which strengthened understanding of file positioning and binary file operations.
- Faced challenges in handling command-line arguments and validating different editing options, which were addressed through conditional checks and string comparisons.

## 👩‍💻 Author

**Anisha Anil Kadam**

B.Tech – Electronics and Telecommunication Engineering

[GitHub](https://github.com/Anisha-Kadam) | [LinkedIn](https://www.linkedin.com/in/anisha-kadam-357824244/)

---
