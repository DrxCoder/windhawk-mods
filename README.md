# Windhawk Mods

Custom [Windhawk](https://windhawk.net/) mods by **DrxCoder**.

## Mods

### [Phone & macOS Liquid App Drawer](./phone-app-drawer.wh.cpp) (`v2.2.0`)

A Start-menu-like app drawer inspired by **macOS Liquid Glass** and **iOS 27**, showing **all installed old & new Windows apps** (`shell:AppsFolder`, Start Menu Programs, Desktop, Public Desktop, Taskbar pinned shortcuts, and drag-and-dropped app links).

> Standalone safe Windhawk tool mod (`@include windhawk.exe`) — never injects into `explorer.exe`.

#### Features

- **Automatic app discovery (old & new)** — enumerates Microsoft Store / UWP apps, classic Win32 Start Menu apps (recursive), Desktop & Public Desktop shortcuts, and Taskbar pinned shortcuts with deduplication, clutter filtering, and live filesystem watchers.
- **Drag-and-drop external links** — drop any `.lnk`, `.exe`, `.url`, `.bat`, `.cmd`, `.appref-ms`, or folder directly onto the drawer or taskbar icon to save it permanently.
- **Aesthetic Aurora Glass Squircle icon** — custom vector emblem used for both the taskbar launcher button and the Windows system tray icon.
- **Direct launch + smooth iOS 27 radial fly-in** — opening animation plays strictly on launch only (center → all sides, outside → inside); switching tabs, opening folders, editing, or changing themes never restarts the animation.
- **Compact iOS-style folders** — drag one app onto another to create a folder (2×2 live preview + count badge), click the title to rename inline, drag apps outside to remove (1-app folders auto-unwrap), and open folders as compact popups that expand from the tapped icon.
- **iOS 27 Liquid Glass `Organize` popup** — floating rounded glass sheet strictly inside drawer bounds with two tabs:
  - **`Organize`** (one-word inset rows): `Categories`, `Pages`, `Type`, `Edit` (multi-select Move/Rename/Categorize/Group/Hide), `Group`, `Auto-Group`, `Hidden`, `Reset`.
  - **`Themes`** (scrollable with draggable vertical scrollbar slider + click-to-expand option rows): 9 Liquid Glass themes (*Obsidian*, *Frost*, *Liquid*, *Midnight*, *Emerald*, *Sunset*, *Rose*, *Ocean*, *Amber*), 6 accent swatches, plus smooth direct-drag sliders for **Opacity**, **Radius**, **Icon Size**, **Horizontal Gap**, **Icon Spacing**, and **Columns**.
- **Icon-only hover & selection** — selection/drop rings hug strictly the icon squircle, never the surrounding padding or label.
- **Icon-only top bar** — House icon (`Home`), Windows Start-style 4-pane grid icon (`Categories`), live search bar, Refresh, `Organize`, and Close.
- **Persistent layout** — saves pages, folders, custom app names, custom categories, hidden apps, custom dropped links, and theme settings to `layout.dat` inside Windhawk's mod storage folder.

#### Install in Windhawk

1. Open **Windhawk** → click **Create a new mod**.
2. Copy the contents of [`phone-app-drawer.wh.cpp`](./phone-app-drawer.wh.cpp) into the editor.
3. Click **Compile Mod** → **Save** → enable it.
4. Launch the drawer using the **aurora glass taskbar icon**, the **system tray icon**, or **`Alt + Space`** *(configurable in Settings; optional bare Windows key interception available)*.

#### Keyboard Shortcuts (while open)

| Key | Action |
| --- | --- |
| Type anything | Live search across apps and categories |
| `Enter` | Launch first search result |
| `Left` / `Right` | Flip Home pages |
| `F5` | Refresh installed apps |
| `Esc` | Cancel rename → close folder → exit multi-select → clear search → close Organize → close drawer |

#### Interactive Preview

Open [`preview/phone-app-drawer-preview.html`](./preview/phone-app-drawer-preview.html) locally in any browser to test-drive the UI, themes, sliders, Organize popup, drag-and-drop folders, and radial fly-in animation.

#### Verified Builds

Compiled and linked cleanly with Windhawk Clang 20 (`-std=c++23`) for both **`x86_64`** and **`i686`** with zero errors and zero warnings.
