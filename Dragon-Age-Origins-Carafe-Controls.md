# Dragon Age: Origins controller layout for Carafe

Open the game in Carafe and select **Controls → Keyboard and mouse**. Apply these bindings in the Windows app before building, or in the Switch overlay on an installed package.

| Switch input | Bind to | In-game action |
|---|---|---|
| Left stick up / down | W / S | Move forward / backward |
| Left stick left / right | Q / E | Strafe left / right |
| Right stick | Mouse pointer | Aim the cursor and navigate menus |
| A | Left mouse button | Select and confirm |
| B | Right mouse button | Interact, attack, or move to the cursor |
| X | Tab | Highlight interactive objects |
| Y | Space | Pause and issue orders |
| L / R | A / D | Rotate the camera |
| ZL / ZR | 1 / 2 | Quickbar slots 1 and 2 |
| D-pad up / right / down / left | 3 / 4 / 5 / 6 | Quickbar slots 3 through 6 |
| Plus | Escape | Open or close the game menu |

Keep Carafe’s right-stick mouse behavior. Use the pointer to select party portraits, target enemies, and access the rest of the quickbar. Hold B and move the right stick to drag the camera where the game supports it. Movement assumes the original PC key bindings. If you have customized those, match the Carafe bindings to your in-game controls.

For a clean fallback build, move the Native Controller Framework’s dinput8.dll out of the game folder before packaging and remove its dinput8 override from the game’s Carafe registry settings. If the override was already applied to this title, remove it in the Switch overlay’s Game registry as well. An installed package can test the keyboard/mouse layout immediately, with the existing DLL still present.

This layout uses the PC interface and has not been tested on Switch.

- [Carafe controls documentation](https://github.com/carafe-nx/carafe/blob/main/docs/settings-menu.md)
- [Dragon Age: Origins PC manual](https://eaassets-a.akamaihd.net/eahelp/manuals/dragon-age-origins-manuals_PC.pdf)
