# VS Code debug setup

If F5 / Run and Debug is inert, install the recommended extensions below and reload the window.

Recommended extensions:
- C/C++ — ms-vscode.cpptools
- CodeLLDB — vadimcn.vscode-lldb
- CMake Tools — ms-vscode.cmake-tools

Steps:
1. Open the Extensions view and install the three extensions above.
2. Reload the window (Command Palette → Developer: Reload Window).
3. Open Run and Debug, select `Debug hello (LLDB)` or `Debug hello (cppdbg)`, press F5.

If F5 still does nothing, open `View → Output → Log (Window)` and paste any errors here so I can diagnose further.
