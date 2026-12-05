PS2 Cam Acolyte – macOS

A macOS adaptation of PS2 Cam Acolyte, originally developed by moonlessformless.

PS2 Cam Acolyte is a lightweight tool for using camera hacks, cheats, and debugging features in PlayStation 2 games running through the PCSX2 emulator.

This fork brings the original project to macOS, allowing Mac users to explore PS2 game environments with free camera controls, additional game modifications, and debugging tools.

Original project: https://github.com/moonlessformless/ps2_cam_acolyte

⸻

Game Support

Support is currently focused on PS2 horror games, particularly early prototypes.

Every supported game includes a free camera mode. Some games also provide additional cheats and debugging features.

UUID	Game	Notes
901AAC09	Haunting Ground (USA)	
F7557FA5	Kuon (Aug 2nd Prototype)	
9AC63A2E	Kuon (USA)	
053D2239	Metal Gear Solid 3: Subsistence (USA)	
F3FD313E	Rule of Rose (USA)	
61A7E622	Silent Hill - Shattered Memories (USA)	
D915592E	Silent Hill 2 (July 13th Prototype)	
6BBD4932	Silent Hill 2 (Director’s Cut) EU	
3919136D	Silent Hill 4 - The Room (USA)	
A8D83239	Silent Hill Origins (USA)	Includes modern over-the-shoulder third-person controls
D6C48447	Siren (USA)	

Additional games and functionality may be added in future updates.

Installation

Requirements

* macOS
* PCSX2 v1.7.2864 or later
* A supported PS2 game

How to Run

1. Download and extract the latest macOS version.
2. Open PCSX2.
3. Make sure Cheats are enabled in PCSX2.
4. Enable PINE under Settings → Advanced → PINE Settings.
5. Keep the default PINE port (28011).
6. Start a supported PS2 game.
7. Open the extracted folder.
8. Double-click the ps2_cam_acolyte Unix executable.
9. The application should automatically connect to PCSX2 and recognize the running game.

If macOS prevents the application from opening, you may need to allow it under System Settings → Privacy & Security.

Note: A second controller is not required when using the Modern Controls mode of Silent Hill Origins.

Controls

PS2 Cam Acolyte supports external controllers for camera movement and additional features.

After launching the application:

1. Select your controller from the Controller section.
2. Open the Game section to view the available controls.
3. Use the controller to move the camera and access supported features.

Controller button labels currently use Xbox terminology.

Silent Hill Origins – Modern Controls

The macOS version includes support for modern over-the-shoulder third-person controls in Silent Hill Origins.

This mode uses a PCSX2 .pnach patch file:

A8D83239.pnach

The patch includes the necessary game modifications for the modern camera and control system.

Patch Compatibility Fix

The 32-bit patch instructions in A8D83239.pnach use PCSX2’s word format to ensure that memory values are written correctly.

This prevents incorrect 8-bit writes that could corrupt game instructions and cause the game to freeze.

If the application reports:

macOS pnach hooks not active

Make sure:

* Cheats are enabled in PCSX2.
* The correct .pnach file is loaded.
* The game has been restarted after applying the patch.

For testing, a fresh game start is recommended instead of loading an existing save state.

Troubleshooting

Q: The application stays on “Connecting to PCSX2…”

A: Make sure PCSX2 is running, PINE is enabled, and the default port 28011 is configured.

Q: The application displays “Unsupported Game”.

A: PS2 Cam Acolyte only supports the game versions listed above. Different regions and releases may have different UUIDs.

Q: The application reports “macOS pnach hooks not active”.

A: Check that Cheats are enabled in PCSX2 and that the correct Silent Hill Origins .pnach file is loaded. Restart the game after making changes.

Q: Silent Hill Origins freezes after enabling Modern Controls.

A: Make sure you are using the updated A8D83239.pnach file with the correct 32-bit word patch format.

Building

The project can also be built on macOS using the included Makefile.

Requirements

* Xcode Command Line Tools
* C++20 compatible compiler
* Make
* Required third-party dependencies included in the repository

Build

make -j4 app

Alternatively:

make -C ps2_cam_acolyte -j4 app

To clean build files:

make clean

Development

The project includes compile_commands.json support for clangd.

This allows compatible editors such as Visual Studio Code to recognize:

* C++20 compiler flags
* Third-party include directories
* ImGui headers
* Project-specific dependencies

If the editor displays outdated diagnostics, restart the clangd language server.

About the Code

PS2 Cam Acolyte uses:

* PINE: Protocol for Instrumentation of Emulators, used to read and write memory and opcodes in PCSX2.
* Dear ImGui: Immediate-mode graphical user interface.
* SDL2: Cross-platform input and controller support.
* glm: Mathematics library for vector and matrix operations.

The original project focuses on keeping resource usage low while interacting with PCSX2.

Original Project & Credits

PS2 Cam Acolyte was originally created by Moonless Formless.

This repository is a macOS adaptation of the original project.

Original project:

https://github.com/moonlessformless/ps2_cam_acolyte

All original copyright notices and license information are preserved.

License

This project retains the original BSD 3-Clause License.

See LICENSE.md for the full license text.
