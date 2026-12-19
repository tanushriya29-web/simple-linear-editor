# HELP – Simple Line Editor

## Introduction
The Simple Line Editor is a menu-driven text editor developed using C programming. It allows users to manage a text document through simple commands.

## Available Commands

### 1. Insert Line
- Select option `1`.
- Enter the position where the new line should be inserted.
- Enter the text.
- The line will be inserted at the specified position.

### 2. Delete Line
- Select option `2`.
- Enter the line number to delete.
- The selected line will be removed.

### 3. Display Document
- Select option `3`.
- All document lines will be displayed with their line numbers.

### 4. Save File
- Select option `4`.
- The current document will be saved in `document.txt`.

### 5. Load File
- Select option `5`.
- Previously saved content will be loaded from `document.txt`.

### 6. Search Word
- Select option `6`.
- Enter the word you want to search.
- The editor will display the line number where the word is found.

### 7. Exit
- Select option `7` to close the editor.

## Compilation
Compile the program using GCC:

```bash
gcc line_editor.c -o line_editor
```

## Execution
On Windows:

```bash
line_editor.exe
```

## Notes
- The editor supports a maximum of 100 lines.
- Each line can contain up to 199 characters.
- Save the document before exiting to retain your changes.