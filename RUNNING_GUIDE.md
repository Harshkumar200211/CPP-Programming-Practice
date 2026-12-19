# Running Guide

## VS Code
1. Open D:\C++ Programming as the workspace.
2. Open any numbered .cpp file.
3. Press Ctrl+Shift+B to build the active file.
4. Run the generated executable from Build\<TopicFolder>\.

## PowerShell
Build the complete library:
    Set-Location 'D:\C++ Programming'
    .\Compile-All.ps1

Run one program:
    .\Build\01_Basic_Syntax\001_Hello_World.exe

Each source file is an independent program and contains its own main().
