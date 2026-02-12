Keylogger Program (Educational Purpose Only)
A simple Windows keylogger written in C that captures and displays keyboard input using Windows Hooks.

How it works
Uses SetWindowsHookExA with WH_KEYBOARD_LL to install a low-level keyboard hook

Captures key presses globally (even when window is not in focus)

Displays pressed keys in the console

Special keys mapped to readable names (BACKSPACE, SPACE, SHIFT, ENTER)

Compilation (MinGW)
bash
gcc keylogger.c -o keylogger.exe -luser32

Usage
Run the executable

Switch to any window and start typing

Press any key - output appears in console

Close console window to stop

Output examples
Regular keys: a, B, 5, etc.

Special keys: [BACKSPACE], , (SHIFT), (ENTER)

Technical notes
Low-level hook doesn't need DLL injection

Runs in console mode - close window to exit

Windows-only (uses WinAPI)

Files
keylogger.c - source code

README.md - this file
