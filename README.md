# **PS2 Cam Acolyte – macOS**

A macOS adaptation of **PS2 Cam Acolyte**, originally developed by [Moonless Formless](https://github.com/moonlessformless/ps2_cam_acolyte).

PS2 Cam Acolyte is a lightweight tool for using camera hacks, cheats, and debugging features in PS2 games running through the PCSX2 emulator.

This fork brings the original project to macOS, allowing Mac users to explore PS2 game environments with free camera controls, additional game modifications, and debugging tools.

**Original project:** https://github.com/moonlessformless/ps2_cam_acolyte

### **Game Support**

Support is currently focused on PS2 games, particularly horror games and early prototypes.

Every supported game includes a free camera mode, but some games also provide additional cheats and debugging features.

| UUID | Game | Notes |
|---|---|---|
| 901AAC09 | Haunting Ground (USA) | |
| F7557FA5 | Kuon (Aug 2nd Prototype) | https://hiddenpalace.org/Kuon_(Aug_2,_2004_prototype) |
| 9AC63A2E | Kuon (USA) | |
| 053D2239 | Metal Gear Solid 3: Subsistence (USA) | |
| F3FD313E | Rule of Rose (USA) | |
| 61A7E622 | Silent Hill - Shattered Memories (USA) | |
| D915592E | Silent Hill 2 (July 13th Prototype) | https://hiddenpalace.org/Silent_Hill_2_(Jul_13,_2001_prototype) |
| 6BBD4932 | Silent Hill 2 (Director's Cut) EU | |
| 3919136D | Silent Hill 4 - The Room (USA) | |
| A8D83239 | Silent Hill Origins (USA) | Includes additional modern over-the-shoulder third-person controls |
| D6C48447 | Siren (USA) | |

Additional games and functionality for existing games may be added over time.

### **Requirements**

- macOS
- PCSX2 v1.7.2864 or later
- A supported PS2 game

### **Installation & Running**

Download the latest macOS release from the Releases section of this GitHub repository and extract the archive into a directory of your choosing.

Unlike the original Windows version, the macOS version uses a Unix executable instead of a Windows `.exe` file.

**Instructions**

1. Ensure you are running PCSX2 v1.7.2864 or later.
2. Open PCSX2.
3. Make sure Settings -> Advanced -> PINE Settings -> Enable is turned on.
4. Keep the default PINE port (28011).
5. Run a supported game in PCSX2.
6. Open the extracted PS2 Cam Acolyte folder.
7. Double-click the `ps2_cam_acolyte` Unix executable.
8. If successful, the game UUID will be recognized and displayed by the application.
9. Select your controller from the Controller section if you want to use external camera controls.
10. Open the Game section to view the available controls.
11. Start exploring the game world!

**macOS Security Notice**

If macOS prevents the application from opening because it is from an unidentified developer:

- Open System Settings.
- Navigate to Privacy & Security.
- Find the blocked application notification.
- Select Open Anyway if available.

**Note:** A second controller is not required when using the Modern Controls mode in Silent Hill Origins.

### **Controls**

PS2 Cam Acolyte supports external controllers for camera movement and additional features.

1. Open the application.
2. Navigate to the Controller section.
3. Select the controller you want to use.
4. Open the Game section to see the available controls.

Controller button labels currently use Xbox terminology, regardless of the actual controller being used.

### **Silent Hill Origins – Modern Controls**

The macOS version includes an additional modern over-the-shoulder third-person camera and control mode for Silent Hill Origins.

This functionality uses a PCSX2 `.pnach` patch file:

`A8D83239.pnach`

The patch includes the necessary game modifications for the modern camera and control system.

**Patch Compatibility Fix**

The 32-bit patch instructions in `A8D83239.pnach` use PCSX2's word format to ensure memory values are written correctly.

This prevents incorrect 8-bit writes that could corrupt game instructions and cause the game to freeze.

If the application reports:

`macOS pnach hooks not active`

Make sure:

- Cheats are enabled in PCSX2.
- The correct `A8D83239.pnach` file is loaded.
- The game has been restarted after applying the patch.

For testing, a fresh game start is recommended instead of loading an existing save state.

### **Troubleshooting**

*Q: It just says "Connecting to PCSX2..."*

*A:* Ensure PCSX2 is running, you are using version 1.7.2864 or later, PINE is enabled under Settings -> Advanced -> PINE Settings, and the port is set to the default 28011.

*Q: It says "[XXXXXXXX] Unsupported Game"*

*A:* PS2 Cam Acolyte only supports the games listed in the table above. Different regions and releases may have different UUIDs. The [XXXXXXXX] represents the UUID of the currently running unsupported game.

*Q: The application reports "macOS pnach hooks not active"*

*A:* Make sure Cheats are enabled in PCSX2 and that the correct Silent Hill Origins `A8D83239.pnach` file is loaded. Restart the game after applying the patch.

*Q: Silent Hill Origins freezes after enabling Modern Controls*

*A:* Make sure you are using the updated `A8D83239.pnach` file with the correct 32-bit word patch format. A fresh game start is recommended.

*Q: macOS prevents the application from opening*

*A:* macOS may block applications that are not signed or notarized. Open System Settings -> Privacy & Security and check whether an option to allow the application is available.

### **About the Code**

PS2 Cam Acolyte uses:

- **PINE (Protocol for Instrumentation of Emulators)** to read and write memory and opcodes in the running PS2 game.
- **Dear ImGui** for the graphical user interface.
- **SDL2** for cross-platform input and controller support.
- **glm** for vector and matrix mathematics.

PCSX2 can be quite resource intensive, so the original project takes care to keep PS2 Cam Acolyte lightweight.

This macOS adaptation retains the original project's approach while providing compatibility with macOS.

### **Building from Source**

Building on macOS is supported through the included Makefile.

**Requirements**

- Xcode Command Line Tools
- C++20 compatible compiler
- Make
- Required third-party dependencies included in the repository

**Build**

Run the following command from the repository root:

```bash
make -j4 app
```
Alternatively:

    make -C ps2_cam_acolyte -j4 app

To clean build files:

    make clean

### **Development**

The project includes `compile_commands.json` support for clangd.

This allows compatible editors such as Visual Studio Code to recognize:

- C++20 compiler flags
- Third-party include directories
- ImGui headers
- Project-specific dependencies

If the editor displays outdated diagnostics, restart the clangd language server.

### **Dependencies**

- PINE
- Dear ImGui
- SDL2
- glm

### **Credits**

PS2 Cam Acolyte was originally created by **Moonless Formless**.

This repository is a macOS adaptation of the original project.

Original project:

https://github.com/moonlessformless/ps2_cam_acolyte

All original copyright notices and license information are preserved.

### **License**

This project retains the original BSD 3-Clause License.

See [LICENSE.md](LICENSE.md) for the full license text.
