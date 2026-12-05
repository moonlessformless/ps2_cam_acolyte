PS2 Cam Acolyte for macOS

A macOS adaptation of PS2 Cam Acolyte, originally developed by Moonless Formless.

PS2 Cam Acolyte is a lightweight tool for using camera hacks, cheats, and debugging features in PlayStation 2 games running through the PCSX2 emulator.

This fork brings the original project to macOS, allowing Mac users to explore PS2 game environments with free camera controls, additional game modifications, and debugging tools.

Original project: https://github.com/moonlessformless/ps2_cam_acolyte

⸻

Game Support

Support currently focuses on PS2 games, particularly horror games and early prototypes.

Every supported game includes a free camera mode. Some games also provide additional cheats and debugging features.

UUID	Game	Notes
901AAC09	Haunting Ground (USA)	
F7557FA5	Kuon (Aug 2nd Prototype)	Prototype information
9AC63A2E	Kuon (USA)	
053D2239	Metal Gear Solid 3: Subsistence (USA)	
F3FD313E	Rule of Rose (USA)	
61A7E622	Silent Hill - Shattered Memories (USA)	
D915592E	Silent Hill 2 (July 13th Prototype)	Prototype information
6BBD4932	Silent Hill 2 (Director’s Cut) EU	
3919136D	Silent Hill 4 - The Room (USA)	
A8D83239	Silent Hill Origins (USA)	Includes additional modern over-the-shoulder third-person controls
D6C48447	Siren (USA)	

Additional games and functionality may be added in future updates.

⸻

Requirements

* macOS
* PCSX2 v1.7.2864 or later
* A supported PlayStation 2 game

⸻

Installation & Running

1. Download and extract the latest macOS version.
2. Open PCSX2.
3. Make sure Cheats are enabled in PCSX2.
4. Enable PINE under Settings → Advanced → PINE Settings.
5. Keep the default PINE port (28011).
6. Start a supported PS2 game.
7. Open the extracted PS2 Cam Acolyte folder.
8. Double-click the ps2_cam_acolyte Unix executable.
9. The application should automatically connect to PCSX2 and recognize the running game.

If macOS prevents the application from opening, you may need to allow it under System Settings → Privacy & Security.

Note: A second controller is not required when using the Modern Controls mode in Silent Hill Origins.

⸻

Controls

PS2 Cam Acolyte supports external controllers for camera movement and additional features.

After launching the application:

1. Select your controller from the Controller section.
2. Open the Game section to view the available controls.
3. Use the controller to move the camera and access supported features.

Controller button labels currently use Xbox terminology.

⸻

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

⸻

Troubleshooting

The application stays on “Connecting to PCSX2…”

Make sure PCSX2 is running, PINE is enabled, and the default port 28011 is configured.

The application displays “Unsupported Game”

PS2 Cam Acolyte only supports the game versions listed above. Different regions and releases may have different UUIDs.

The application reports “macOS pnach hooks not active”

Check that Cheats are enabled in PCSX2 and that the correct Silent Hill Origins .pnach file is loaded. Restart the game after making changes.

Silent Hill Origins freezes after enabling Modern Controls

Make sure you are using the updated A8D83239.pnach file with the correct 32-bit word patch format.

⸻

Building from Source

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

⸻

Dependencies

PS2 Cam Acolyte uses the following technologies and libraries:

* PINE: Protocol for Instrumentation of Emulators, used to read and write memory and opcodes in PCSX2.
* Dear ImGui: Immediate-mode graphical user interface.
* SDL2: Cross-platform input and controller support.
* glm: Mathematics library for vector and matrix operations.

The original project focuses on keeping resource usage low while interacting with PCSX2.

⸻

Credits

PS2 Cam Acolyte was originally created by Moonless Formless.

This repository is a macOS adaptation of the original project.

Original project:
https://github.com/moonlessformless/ps2_cam_acolyte

All original copyright notices and license information are preserved.

⸻

License

This project retains the original BSD 3-Clause License.

See LICENSE.md for the full license text.
