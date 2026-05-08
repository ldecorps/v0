# hello — build & run

Small project with `hello.c` and `test_hello.c`.

Recommended: build and run the multi-file target so all translation units are linked.

Prerequisites
- GCC or Clang installed on your PATH
- VS Code (optional: C/C++ extension)

VS Code (recommended)
- Use the default build task (Cmd+Shift+B on macOS / Ctrl+Shift+B on other platforms). The default task is `Build (GCC) - hello/test_hello` defined in [.vscode/tasks.json](.vscode/tasks.json).
- To run the test task: open the Command Palette → `Tasks: Run Task` → `Run tests` (this task depends on the multi-file build).

Terminal (manual)
```bash
cd /Users/ldecorps/projects/v0
gcc -std=c11 -Wall -Wextra -DTEST_BUILD test_hello.c hello.c -o test_hello.exe
./test_hello.exe
```

Alternative (clang):
```bash
clang -g test_hello.c hello.c -o test_hello
./test_hello
```

Why this matters
- Avoid using "build active file" tasks that compile only the currently-open source file. That will produce linker errors (e.g. `undefined symbol: hello_str`) because `hello_str` is defined in `hello.c` and must be linked.

Optional: single-file build task (non-default)
Add the snippet below to `.vscode/tasks.json` if you want a one-off single-file build available (keep `isDefault: false`):

```json
{
  "label": "Build (single-file)",
  "type": "shell",
  "command": "gcc",
  "args": [
    "-std=c11",
    "-Wall",
    "-Wextra",
    "-g",
    "${file}",
    "-o",
    "${fileDirname}/${fileBasenameNoExtension}"
  ],
  "group": { "kind": "build", "isDefault": false },
  "presentation": { "reveal": "always" }
}
```

If you'd like, I can add that snippet to `.vscode/tasks.json` for you (non-default).
