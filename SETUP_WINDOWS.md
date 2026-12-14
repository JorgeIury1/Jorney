# Windows Environment Setup Checklist (MSYS2 UCRT64)

Follow these 6 steps before Week 1 so your C compiler, debugger, and Git workflow work natively on Windows.

## 1. Install MSYS2
1. Download the 64-bit Windows installer from https://www.msys2.org/
2. Install using the default directory: `C:\msys64`
3. Keep **"Run MSYS2 now"** checked at the end of the installer.

## 2. Install the C/C++ Toolchain
In the MSYS2 terminal window, run:
```bash
pacman -S --needed base-devel mingw-w64-ucrt-x86_64-toolchain
```
Press `Enter` to accept the default group, then type `Y` to confirm installation.

## 3. Add GCC & GDB to Your Windows PATH
1. Press the Windows key and search **"Edit environment variables for your account"**.
2. Under **User variables**, select `Path` and click **Edit**.
3. Click **New** and add:
   ```text
   C:\msys64\ucrt64\bin
   ```
4. Click **OK** on both windows.

## 4. Verify Installation
Open a **brand-new** PowerShell or Command Prompt window and run:
```powershell
gcc --version
g++ --version
gdb --version
```
All three commands should print version numbers.

## 5. Install VS Code
1. Install Visual Studio Code from https://code.visualstudio.com/
2. Open Extensions (`Ctrl+Shift+X`) and install only Microsoft's **C/C++** extension.
3. Disable any AI code-completion extensions (e.g., Copilot) for the first 6 months so you build real syntax and debugging muscle memory.

## 6. Install Git & Connect GitHub
1. Install Git for Windows from https://git-scm.com/download/win
2. Configure your identity in PowerShell:
   ```powershell
   git config --global user.name "Iury"
   git config --global user.email "your-email@example.com"
   ```
3. Create your GitHub account, initialize this repo, and add your tutor as a collaborator.
