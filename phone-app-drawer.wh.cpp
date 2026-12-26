// ==WindhawkMod==
// @id              phone-app-drawer
// @name            Phone & macOS Liquid App Drawer
// @description     macOS & iOS-inspired Start-menu app drawer with aesthetic aurora glass icon, 2cm taskbar hop + pop launch animation, iOS 27 spring app cascade, auto-detect installed & taskbar apps, drag-and-drop external app/shortcut/link adding, 9 liquid-glass themes, and right-side Customize & Organize panel
// @version         2.2.0
// @author          Local Mod
// @include         windhawk.exe
// @compilerOptions -ld2d1 -ldwrite -ldwmapi -lole32 -loleaut32 -lshell32 -lshlwapi -lshcore -luser32 -lgdi32 -luuid -lcomctl32 -ladvapi32 -lwindowscodecs -lmsimg32
// ==/WindhawkMod==

// ==WindhawkModReadme==
/*
# Phone & macOS Liquid App Drawer (v2.0)

A Start-menu-like app launcher combining **macOS Liquid Glass** polish with
**iOS / phone-style** app organization — showing **all installed Windows and
Microsoft Store apps** (`shell:AppsFolder`).

## What's New in v2.0

- **Water-Drop Taskbar Launch Animation** — clicking the floating `Apps` pill
  (or pressing the hotkey) launches a glossy **water droplet** out of the
  taskbar edge in a smooth squash-and-stretch arc to the center of the screen,
  where it morphs into a frosted glass card and expands like the Start menu.
- **iOS 27 Spring App Cascade** — as the drawer opens (or switches views /
  opens a category or folder), app tiles and category cards cascade in with a
  bouncy radial spring wave (scale, lift, and opacity stagger).
- **macOS Liquid Glass UI** — frosted DWM Acrylic backdrop, specular top-edge
  glass sheen, rounded squircle tiles, pill controls, and **macOS Dock hover
  magnification**.
- **Right-Side Customize & Organize Panel**:
  - **Themes & UI**: 9 built-in liquid-glass themes (*Obsidian Glass*, *Frost
    Glass*, *Liquid Clear*, *Midnight Indigo*, *Emerald Mist*, *Sunset Ember*,
    *Rose Quartz*, *Ocean Depth*, *Warm Amber*), 6 accent swatches, and live
    sliders for **Glass Opacity**, **Corner Radius**, **Icon Size**, and
    **Columns**, plus toggles for labels, dock, magnification, and animations.
  - **Organize (like iOS)**:
    - **Sort Apps**: *iOS Categories* (detailed smart category cards + list),
      *Alphabetical (A–Z)*, *Custom Pages*, or *By App Type* (Win32 vs Store).
    - **Multi-Select Edit Mode**: select multiple icons to **Move**, **Rename**
      (custom display names), **Categorize** (override iOS category), **Make
      Folder**, or **Hide** in one action.
    - **Auto-Organize Like iOS**: automatically bundles all apps into tidy
      category folders in one click.
- **Folders, Search, A–Z Rail & Hidden Apps** — drag any app onto another app
  to create a folder (2×2 live preview + count badge), click folder titles to
  rename inline, drag apps out to unwrap, search instantly by typing, and
  restore hidden apps anytime.

## How to Open

- Press **`Alt + Space`** (configurable in Settings).
- Click the floating **`Apps`** pill near the taskbar (water drop launches
  straight from the pill!).
- Click the system tray icon (right-click for quick actions).
- Optional: enable **Intercept bare Windows key** in Settings so tapping the
  Windows key opens this drawer while `Win+E`, `Win+R`, etc. keep working.
*/
// ==/WindhawkModReadme==

// ==WindhawkModSettings==
/*
- hotkey: alt+space
  $name: Global toggle hotkey
  $description: Keyboard shortcut to open or close the app drawer.
  $options:
  - alt+space: Alt + Space
  - ctrl+shift+a: Ctrl + Shift + A
  - win+shift+a: Win + Shift + A
  - alt+z: Alt + Z
  - ctrl+space: Ctrl + Space
  - f10: F10
  - none: Disabled
- interceptWinKey: false
  $name: Intercept bare Windows key
  $description: Pressing and releasing the Windows key alone opens the app drawer instead of the Start menu. Win+key shortcuts keep working normally.
- showFloatingButton: bottom-center
  $name: Floating Apps button position
  $description: Shows a small macOS-style translucent pill button on the taskbar edge. Clicking it plays the water-drop launch animation directly from that spot.
  $options:
  - bottom-center: Bottom Center
  - bottom-left: Bottom Left
  - bottom-right: Bottom Right
  - hidden: Hidden
- showTrayIcon: true
  $name: Show system tray icon
  $description: Adds a tray icon to toggle the drawer, open Organize, or refresh apps.
- themePreset: obsidian
  $name: App menu theme
  $description: Built-in liquid-glass theme preset (also changeable live inside the right-side Customize panel).
  $options:
  - auto: Auto (match Windows)
  - obsidian: Obsidian Glass (macOS Dark)
  - frost: Frost Glass (macOS Light)
  - liquid: Liquid Clear (Apple Glass)
  - midnight: Midnight Indigo
  - emerald: Emerald Mist
  - sunset: Sunset Ember
  - rose: Rose Quartz
  - ocean: Ocean Depth
  - amber: Warm Amber
- accentPreset: auto
  $name: Accent color
  $description: Highlight color for active tabs, selection rings, and the water droplet.
  $options:
  - auto: Auto (Windows accent)
  - sky: Sky Blue (#60CDFF)
  - violet: Violet (#A78BFA)
  - mint: Mint (#34D399)
  - coral: Coral (#FB7185)
  - gold: Gold (#FBBF24)
- openAnimation: hop
  $name: Open animation style
  $description: Animation played when tapping the taskbar icon or pressing the hotkey.
  $options:
  - hop: Taskbar Hop (2 cm up) + Pop (default)
  - bullet: Bullet Swoosh along Taskbar + Pop
  - waterdrop: Water Drop to Center + Expand
  - genie: macOS Scale Pop
  - fade: Smooth Fade
  - none: None
- autoSyncApps: true
  $name: Auto-add newly installed & taskbar apps
  $description: Automatically detects newly installed system/Store apps and taskbar-pinned shortcuts and adds them to the drawer.
- iosCascade: true
  $name: iOS 27 staggered app cascade
  $description: App icons and category cards ripple into view with a bouncy spring wave.
- glassOpacity: 78
  $name: Glass opacity (%)
  $description: Tint opacity over the Acrylic blur backdrop (40-96).
- cornerRadius: 20
  $name: Corner radius (px)
  $description: Roundness of cards, folders, and inner panels (8-32).
- drawerStyle: centered
  $name: Drawer style
  $description: Layout of the app drawer window.
  $options:
  - centered: Centered panel (Start-menu style)
  - docked-bottom: Bottom sheet (Start-menu anchored)
  - fullscreen: Fullscreen Launchpad
- columns: 6
  $name: Columns per page
  $description: Number of icons per row on Home pages (3-10).
- rows: 4
  $name: Rows per page
  $description: Number of icon rows on Home pages (2-7).
- iconSize: 56
  $name: Icon size (px at 100% DPI)
  $description: Base icon size in pixels (36-88).
- showLabels: true
  $name: Show app names
  $description: Display app and folder labels below icons.
*/
// ==/WindhawkModSettings==

#include <windows.h>
#include <windowsx.h>
#include <commctrl.h>
#include <d2d1.h>
#include <dwrite.h>
#include <dwmapi.h>
#include <knownfolders.h>
#include <propkey.h>
#include <shellapi.h>
#include <shellscalingapi.h>
#include <shlobj.h>
#include <shlwapi.h>
#include <shobjidl.h>
#include <strsafe.h>

#include <algorithm>
#include <array>
#include <atomic>
#include <cmath>
#include <cstdint>
#include <cwctype>
#include <map>
#include <memory>
#include <set>
#include <sstream>
#include <string>
#include <thread>
#include <unordered_map>
#include <unordered_set>
#include <vector>

#ifndef DWMWA_USE_IMMERSIVE_DARK_MODE
#define DWMWA_USE_IMMERSIVE_DARK_MODE 20
#endif
#ifndef DWMWA_WINDOW_CORNER_PREFERENCE
#define DWMWA_WINDOW_CORNER_PREFERENCE 33
#endif
#ifndef DWMWA_SYSTEMBACKDROP_TYPE
#define DWMWA_SYSTEMBACKDROP_TYPE 38
#endif
#ifndef DWMWCP_ROUND
#define DWMWCP_ROUND 2
#endif
#ifndef DWMWCP_DONOTROUND
#define DWMWCP_DONOTROUND 1
#endif
#ifndef DWMSBT_TRANSIENTWINDOW
#define DWMSBT_TRANSIENTWINDOW 3
#endif

namespace {

template <typename T>
class ComPtr {
   public:
    ComPtr() = default;
    ComPtr(std::nullptr_t) {}
    explicit ComPtr(T* ptr) : m_ptr(ptr) {}
    ComPtr(const ComPtr& other) : m_ptr(other.m_ptr) {
        if (m_ptr) m_ptr->AddRef();
    }
    ComPtr(ComPtr&& other) noexcept : m_ptr(other.m_ptr) {
        other.m_ptr = nullptr;
    }
    ~ComPtr() { Reset(); }

    ComPtr& operator=(const ComPtr& other) {
        if (this != &other) {
            if (other.m_ptr) other.m_ptr->AddRef();
            Reset();
            m_ptr = other.m_ptr;
        }
        return *this;
    }
    ComPtr& operator=(ComPtr&& other) noexcept {
        if (this != &other) {
            Reset();
            m_ptr = other.m_ptr;
            other.m_ptr = nullptr;
        }
        return *this;
    }
    ComPtr& operator=(std::nullptr_t) {
        Reset();
        return *this;
    }

    T* Get() const { return m_ptr; }
    T* operator->() const { return m_ptr; }
    T** operator&() {
        Reset();
        return &m_ptr;
    }
    T** GetAddressOf() { return &m_ptr; }
    explicit operator bool() const { return m_ptr != nullptr; }

    void Reset() {
        if (m_ptr) {
            m_ptr->Release();
            m_ptr = nullptr;
        }
    }

   private:
    T* m_ptr = nullptr;
};

// ============================================================================
// Constants & Messages
// ============================================================================

constexpr UINT WM_APP_TRAY = WM_APP + 101;
constexpr UINT WM_APP_TOGGLE = WM_APP + 102;
constexpr UINT WM_APP_APPS_BATCH = WM_APP + 103;
constexpr UINT WM_APP_APPS_DONE = WM_APP + 104;
constexpr UINT WM_APP_SETTINGS_CHANGED = WM_APP + 105;
constexpr UINT WM_APP_OPEN_ORGANIZE = WM_APP + 106;
constexpr UINT WM_APP_REFRESH_APPS = WM_APP + 107;
constexpr UINT WM_APP_SHOW_CATS = WM_APP + 108;

constexpr UINT_PTR TIMER_ANIM = 1;
constexpr UINT_PTR TIMER_LONGPRESS = 2;
constexpr UINT_PTR TIMER_PAGEFLIP = 3;
constexpr UINT_PTR TIMER_CARET = 4;

constexpr int HOTKEY_TOGGLE_ID = 0x51A0;
constexpr int TRAY_ICON_ID = 1001;

constexpr wchar_t kDrawerClassName[] = L"WindhawkLiquidAppDrawerWnd";
constexpr wchar_t kPillClassName[] = L"WindhawkLiquidAppDrawerPill";
constexpr wchar_t kDropClassName[] = L"WindhawkLiquidAppDrawerDrop";

// Context menu IDs
enum {
    IDM_APP_OPEN = 1000,
    IDM_APP_RUNADMIN,
    IDM_APP_OPENLOC,
    IDM_APP_PINDOCK,
    IDM_APP_UNPINDOCK,
    IDM_APP_NEWFOLDER,
    IDM_APP_REMOVEFROMFOLDER,
    IDM_APP_RENAME,
    IDM_APP_HIDE,
    IDM_APP_UNHIDE,
    IDM_APP_UNINSTALL,
    IDM_APP_EDITMODE,
    IDM_APP_MULTISELECT,
    IDM_FOLDER_OPEN,
    IDM_FOLDER_RENAME,
    IDM_FOLDER_DELETE,
    IDM_TRAY_OPEN,
    IDM_TRAY_CATS,
    IDM_TRAY_ORGANIZE,
    IDM_TRAY_REFRESH,
    IDM_TRAY_RESETLAYOUT,
    IDM_APP_MOVETOFOLDER_BASE = 2000,
    IDM_APP_SETCAT_BASE = 2400,
    IDM_BULK_MOVE_PAGE_BASE = 2600,
    IDM_BULK_MOVE_FOLDER_BASE = 2700,
    IDM_BULK_SETCAT_BASE = 2800,
};

// ============================================================================
// Enums & Data Models
// ============================================================================

enum class ViewMode {
    Home,
    Categories,  // iOS App Library style smart category cards + list
    AllAZ,
    ByType,      // Desktop Win32 vs Store/UWP
    Hidden,
};

enum class SidePanelTab {
    None,
    Customize,
    Organize,
};

enum class DrawerStyle {
    Centered,
    DockedBottom,
    Fullscreen,
};

enum class PillPos {
    BottomCenter,
    BottomLeft,
    BottomRight,
    Hidden,
};

enum class OpenAnimStyle {
    TaskbarHop,
    BulletSwoosh,
    WaterDrop,
    Genie,
    Fade,
    None,
};

struct ThemeDef {
    const wchar_t* id;
    const wchar_t* label;
    bool isDark;
    uint32_t bgRgb;
    uint32_t borderRgb;
    float borderAlpha;
    uint32_t dockRgb;
    uint32_t popupRgb;
    uint32_t accentDefault;
    bool extraClear;
};

static constexpr ThemeDef kThemes[] = {
    {L"obsidian", L"Obsidian Glass",  true,  0x181A22, 0xFFFFFF, 0.14f, 0xFFFFFF, 0x20232E, 0x60CDFF, false},
    {L"frost",    L"Frost Glass",     false, 0xF4F6FC, 0x000000, 0.10f, 0xFFFFFF, 0xFAFBFD, 0x0067C0, false},
    {L"liquid",   L"Liquid Clear",    true,  0x141824, 0xFFFFFF, 0.24f, 0xFFFFFF, 0x1D2233, 0x7DD3FC, true},
    {L"midnight", L"Midnight Indigo", true,  0x151836, 0xA5B4FC, 0.20f, 0x818CF8, 0x1E224A, 0x818CF8, false},
    {L"emerald",  L"Emerald Mist",    true,  0x0E2220, 0x6EE7B7, 0.18f, 0x34D399, 0x14302D, 0x34D399, false},
    {L"sunset",   L"Sunset Ember",    true,  0x26161C, 0xFDBA74, 0.18f, 0xFB923C, 0x331E26, 0xFB923C, false},
    {L"rose",     L"Rose Quartz",     false, 0xFDF2F6, 0xDB2777, 0.13f, 0xFFFFFF, 0xFFF7FA, 0xE11D48, false},
    {L"ocean",    L"Ocean Depth",     true,  0x0C1E33, 0x7DD3FC, 0.20f, 0x38BDF8, 0x122A46, 0x38BDF8, false},
    {L"amber",    L"Warm Amber",      true,  0x241B11, 0xFCD34D, 0.18f, 0xFBBF24, 0x312416, 0xFBBF24, false},
};

struct AccentDef {
    const wchar_t* id;
    const wchar_t* label;
    uint32_t rgb;
};

static constexpr AccentDef kAccents[] = {
    {L"auto",   L"Auto",   0x000000},
    {L"sky",    L"Sky",    0x60CDFF},
    {L"violet", L"Violet", 0xA78BFA},
    {L"mint",   L"Mint",   0x34D399},
    {L"coral",  L"Coral",  0xFB7185},
    {L"gold",   L"Gold",   0xFBBF24},
};

static constexpr const wchar_t* kCategories[] = {
    L"Productivity",
    L"Browsers & Web",
    L"Social",
    L"Media & Music",
    L"Design & Creative",
    L"Gaming",
    L"Utilities",
    L"Other",
};

struct Settings {
    std::wstring hotkey = L"alt+space";
    bool interceptWinKey = false;
    PillPos pillPos = PillPos::BottomCenter;
    bool showTrayIcon = true;
    std::wstring themePreset = L"obsidian";
    std::wstring accentPreset = L"auto";
    OpenAnimStyle openAnim = OpenAnimStyle::TaskbarHop;
    bool autoSyncApps = true;
    bool iosCascade = true;
    int glassOpacity = 78;     // 40..96
    int cornerRadius = 20;     // 8..32
    DrawerStyle drawerStyle = DrawerStyle::Centered;
    int columns = 6;
    int rows = 4;
    int iconSize = 56;
    int horizGap = 10;      // 0..48 px horizontal spacing between columns
    int iconSpacing = 8;    // 0..40 px vertical spacing between rows
    bool showLabels = true;
    bool showDock = false;
    bool dockMagnification = false;
    int dockSize = 0;
};

struct RawAppData {
    std::wstring id;
    std::wstring name;
    std::wstring fsPath;
    bool isStoreApp = false;
    int iconW = 0;
    int iconH = 0;
    std::vector<uint8_t> pixels;
};

struct AppItem {
    std::wstring id;
    std::wstring origName;
    std::wstring displayName;  // origName or user custom rename
    std::wstring nameLower;
    std::wstring fsPath;
    bool isStoreApp = false;
    std::wstring category;     // computed or user override
    ComPtr<ID2D1Bitmap> icon;
    int iconW = 0;
    int iconH = 0;
    std::vector<uint8_t> rawPixels;
};

struct FolderItem {
    std::wstring id;
    std::wstring name;
    std::vector<std::wstring> appIds;
};

struct SlotItem {
    bool isFolder = false;
    std::wstring id;
};

struct PageData {
    std::vector<SlotItem> items;
};

struct ThemeColors {
    bool isDark = true;
    D2D1_COLOR_F backdropTint;
    D2D1_COLOR_F panelBorder;
    D2D1_COLOR_F specularTop;
    D2D1_COLOR_F surface;
    D2D1_COLOR_F surfaceHover;
    D2D1_COLOR_F dockBg;
    D2D1_COLOR_F dockBorder;
    D2D1_COLOR_F folderBg;
    D2D1_COLOR_F folderPopupBg;
    D2D1_COLOR_F sidePanelBg;
    D2D1_COLOR_F searchBg;
    D2D1_COLOR_F text;
    D2D1_COLOR_F textMuted;
    D2D1_COLOR_F accent;
    D2D1_COLOR_F accentSoft;
    D2D1_COLOR_F danger;
    D2D1_COLOR_F badgeBg;
    D2D1_COLOR_F badgeFg;
    D2D1_COLOR_F shadow;
};

enum class DragSource {
    None,
    HomePage,
    Dock,
    FolderPopup,
    SwipePage,
};

struct DragState {
    bool pending = false;
    bool active = false;
    DragSource source = DragSource::None;
    POINT startPt{};
    POINT currPt{};
    int sourcePage = -1;
    int sourceIndex = -1;
    std::wstring sourceFolderId;
    SlotItem item;
    int hoverSlotIndex = -1;
    bool hoverMergeFolder = false;
    bool hoverDock = false;
    int hoverDockIndex = -1;
    bool hoverOutsideFolder = false;
    int edgeFlipDir = 0;
    float swipeDeltaX = 0.0f;
};

struct HitTarget {
    enum Kind {
        None,
        AppSlot,
        FolderSlot,
        DockSlot,
        HideBadge,
        SelectCheck,
        PageDot,
        TabHome,
        TabCats,
        TabAZ,
        TabHidden,
        SearchBox,
        SearchClear,
        BtnOrganize,
        BtnCustomize,
        BtnRefresh,
        BtnClose,
        // Right side panel
        SidePanelCard,
        SideTabCustomize,
        SideTabOrganize,
        SideClose,
        ThemeChip,
        AccentSwatch,
        SliderOpacity,
        SliderRadius,
        SliderIconSz,
        SliderHorizGap,
        SliderIconSpace,
        SliderCols,
        SliderRowToggle,
        ThemeScrollBar,
        ToggleLabels,
        ToggleDock,
        ToggleMagnify,
        ToggleCascade,
        AnimStyleChip,
        SortCatBtn,
        SortAZBtn,
        SortHomeBtn,
        SortTypeBtn,
        OrgSelectToggle,
        OrgAutoBtn,
        OrgResetBtn,
        // Bulk select bar
        BulkMoveBtn,
        BulkRenameBtn,
        BulkCatBtn,
        BulkFolderBtn,
        BulkHideBtn,
        BulkCancelBtn,
        // Category cards
        CategoryCard,
        CategoryBack,
        // Folder popup
        FolderOverlayBg,
        FolderPopupCard,
        FolderTitle,
        FolderClose,
        FolderItem,
        FolderHideBadge,
        // A-Z / Hidden / Search
        AZItem,
        AZRailLetter,
        HiddenRestoreBtn,
        HiddenItem,
    } kind = None;
    int index = -1;
    int subIndex = -1;
    std::wstring id;
    D2D1_RECT_F rect{};
};

// ============================================================================
// Globals
// ============================================================================

HINSTANCE g_hInstance = nullptr;
HWND g_hwnd = nullptr;
HWND g_pillHwnd = nullptr;
HWND g_dropHwnd = nullptr;
HHOOK g_keyboardHook = nullptr;
bool g_winKeyDownAlone = false;

Settings g_settings;
ThemeColors g_colors;
float g_dpiScale = 1.0f;
int g_winW = 980;
int g_winH = 680;
RECT g_drawerTargetRect{};  // screen coordinates of full drawer window
RECT g_dropMonitorRect{};   // screen coordinates of droplet overlay monitor
POINT g_launchAnchorPx{};   // screen coordinates where droplet launches from

// User overrides & drag-dropped custom app links saved locally in layout.dat
std::unordered_map<std::wstring, std::wstring> g_customNames;
std::unordered_map<std::wstring, std::wstring> g_customCats;
std::vector<std::wstring> g_customAppPaths;  // dropped .lnk/.exe/.url/taskbar shortcuts
std::wstring g_toastText;
ULONGLONG g_toastUntil = 0;
bool g_hasLocalPrefs = false;

// Filesystem watcher thread for live newly installed / taskbar-pinned apps
std::thread g_watchThread;
std::atomic<bool> g_stopWatcher{false};

// D2D / DWrite
ComPtr<ID2D1Factory> g_d2dFactory;
ComPtr<IDWriteFactory> g_dwriteFactory;
ComPtr<ID2D1HwndRenderTarget> g_rt;
ComPtr<ID2D1SolidColorBrush> g_brush;
ComPtr<IDWriteTextFormat> g_fmtTitle;
ComPtr<IDWriteTextFormat> g_fmtBody;
ComPtr<IDWriteTextFormat> g_fmtLabel;
ComPtr<IDWriteTextFormat> g_fmtSmall;
ComPtr<IDWriteTextFormat> g_fmtBold;
ComPtr<IDWriteTextFormat> g_fmtIcon;
ComPtr<IDWriteTextFormat> g_fmtBadge;
ComPtr<IDWriteTextFormat> g_fmtHeader;
ComPtr<IDWriteTextFormat> g_fmtRail;
ComPtr<IDWriteTextFormat> g_fmtSection;

// Pill D2D
ComPtr<ID2D1HwndRenderTarget> g_pillRt;
ComPtr<ID2D1SolidColorBrush> g_pillBrush;
ComPtr<IDWriteTextFormat> g_pillFmt;
bool g_pillHovered = false;
bool g_pillPressed = false;
HICON g_trayIcon = nullptr;

// Droplet layered window resources
HDC g_dropMemDc = nullptr;
HBITMAP g_dropDib = nullptr;
void* g_dropBits = nullptr;
int g_dropW = 0;
int g_dropH = 0;
ComPtr<ID2D1DCRenderTarget> g_dropRt;
ComPtr<ID2D1SolidColorBrush> g_dropBrush;

// App Data
std::unordered_map<std::wstring, AppItem> g_apps;
std::unordered_map<std::wstring, FolderItem> g_folders;
std::vector<PageData> g_pages;
std::vector<SlotItem> g_dock;
std::unordered_set<std::wstring> g_hidden;
std::vector<std::wstring> g_sortedAppIds;
std::vector<std::wstring> g_hiddenAppIds;
std::vector<std::wstring> g_searchResults;
int g_nextFolderNum = 1;

// Loader thread
std::thread g_loaderThread;
std::atomic<bool> g_stopLoader{false};
std::atomic<bool> g_isLoading{false};
std::atomic<int> g_loaderGeneration{0};
ULONGLONG g_lastRefreshTick = 0;

struct BatchPayload {
    int generation = 0;
    std::vector<RawAppData> items;
};

// UI State
bool g_isOpen = false;
bool g_visible = false;
bool g_editMode = false;
bool g_multiSelectMode = false;
std::unordered_set<std::wstring> g_selectedAppIds;
bool g_suppressAutoClose = false;
ViewMode g_viewMode = ViewMode::Home;
SidePanelTab g_sideTab = SidePanelTab::None;
float g_sidePanelAnim = 0.0f;  // 0 closed -> 1 open
std::wstring g_openCategory;   // non-empty when viewing detail list inside a category

int g_currentPage = 0;
float g_pageAnimPos = 0.0f;

// Water-drop & iOS 27 cascade timeline
bool g_playingDropOpen = false;
bool g_playingDropClose = false;
float g_dropProgress = 0.0f;    // 0..1 across full water-drop flight -> morph
float g_openProgress = 0.0f;    // 0..1 drawer expansion
float g_cascadeTime = 0.0f;     // seconds since view/drawer cascade began
float g_cascadeCenterX = 460.0f;
float g_cascadeCenterY = 320.0f;
float g_cascadeMaxDist = 520.0f;
float g_folderProgress = 0.0f;  // 0..1 folder popup

float g_scrollY = 0.0f;
float g_maxScrollY = 0.0f;
float g_themeScrollY = 0.0f;
float g_themeMaxScrollY = 0.0f;
bool g_draggingThemeScroll = false;
bool g_autoScrollExpandedSlider = false;
float g_folderScrollY = 0.0f;
float g_folderMaxScrollY = 0.0f;
double g_jigglePhase = 0.0;
ULONGLONG g_lastTick = 0;

std::wstring g_searchText;
bool g_searchFocused = false;
bool g_caretVisible = true;

// Add global for iOS folder pop origin point (no full-screen restart!)
D2D1_POINT_2F g_folderOriginPt{460.0f, 300.0f};
bool g_hasFolderOrigin = false;

std::wstring g_openFolderId;
bool g_renamingFolder = false;
std::wstring g_renamingAppId;  // non-empty when inline-renaming an app
std::wstring g_renameBuffer;

POINT g_mousePt{-1, -1};
HitTarget g_hovered;
std::vector<HitTarget> g_hitTargets;
DragState g_drag;
std::map<wchar_t, float> g_azLetterY;
int g_activeSlider = 0;  // 1=opacity, 2=radius, 3=iconSz, 4=cols, 5=horizGap, 6=iconSpacing
int g_expandedSlider = 3; // click any Themes option row to open its slider (default: Icon Size!)

// ============================================================================
// String, Color & Easing Helpers
// ============================================================================

std::wstring ToLower(const std::wstring& s) {
    std::wstring out = s;
    for (auto& ch : out) ch = (wchar_t)std::towlower(ch);
    return out;
}

std::wstring Trim(const std::wstring& s) {
    size_t a = 0;
    while (a < s.size() && std::iswspace(s[a])) a++;
    size_t b = s.size();
    while (b > a && std::iswspace(s[b - 1])) b--;
    return s.substr(a, b - a);
}

std::wstring EscapeField(const std::wstring& s) {
    std::wstring out;
    out.reserve(s.size());
    for (wchar_t ch : s) {
        switch (ch) {
            case L'\\': out += L"\\\\"; break;
            case L'\t': out += L"\\t"; break;
            case L'\n': out += L"\\n"; break;
            case L'\r': out += L"\\r"; break;
            default: out.push_back(ch); break;
        }
    }
    return out;
}

std::wstring UnescapeField(const std::wstring& s) {
    std::wstring out;
    out.reserve(s.size());
    for (size_t i = 0; i < s.size(); i++) {
        if (s[i] == L'\\' && i + 1 < s.size()) {
            wchar_t n = s[++i];
            switch (n) {
                case L'\\': out.push_back(L'\\'); break;
                case L't': out.push_back(L'\t'); break;
                case L'n': out.push_back(L'\n'); break;
                case L'r': out.push_back(L'\r'); break;
                default: out.push_back(n); break;
            }
        } else {
            out.push_back(s[i]);
        }
    }
    return out;
}

std::vector<std::wstring> SplitTabs(const std::wstring& line) {
    std::vector<std::wstring> parts;
    size_t start = 0;
    while (true) {
        size_t pos = line.find(L'\t', start);
        if (pos == std::wstring::npos) {
            parts.push_back(UnescapeField(line.substr(start)));
            break;
        }
        parts.push_back(UnescapeField(line.substr(start, pos - start)));
        start = pos + 1;
    }
    return parts;
}

std::string WideToUtf8(const std::wstring& w) {
    if (w.empty()) return {};
    int needed = WideCharToMultiByte(CP_UTF8, 0, w.c_str(), (int)w.size(),
                                     nullptr, 0, nullptr, nullptr);
    if (needed <= 0) return {};
    std::string out(needed, '\0');
    WideCharToMultiByte(CP_UTF8, 0, w.c_str(), (int)w.size(), out.data(),
                        needed, nullptr, nullptr);
    return out;
}

std::wstring Utf8ToWide(const std::string& s) {
    if (s.empty()) return {};
    int needed = MultiByteToWideChar(CP_UTF8, 0, s.c_str(), (int)s.size(),
                                     nullptr, 0);
    if (needed <= 0) return {};
    std::wstring out(needed, L'\0');
    MultiByteToWideChar(CP_UTF8, 0, s.c_str(), (int)s.size(), out.data(),
                        needed);
    return out;
}

float S(float dip) {
    return dip * g_dpiScale;
}

bool PtInRectF(const D2D1_RECT_F& r, float x, float y) {
    return x >= r.left && x <= r.right && y >= r.top && y <= r.bottom;
}

D2D1_COLOR_F HexColor(uint32_t rgb, float a = 1.0f) {
    return D2D1::ColorF(((rgb >> 16) & 0xFF) / 255.0f,
                        ((rgb >> 8) & 0xFF) / 255.0f,
                        (rgb & 0xFF) / 255.0f, a);
}

float EaseOutCubic(float t) {
    t = std::clamp(t, 0.0f, 1.0f);
    float inv = 1.0f - t;
    return 1.0f - inv * inv * inv;
}

float EaseInOutCubic(float t) {
    t = std::clamp(t, 0.0f, 1.0f);
    return t < 0.5f ? 4.0f * t * t * t : 1.0f - std::pow(-2.0f * t + 2.0f, 3.0f) / 2.0f;
}

// Ultra-smooth critically-damped spring with a tiny silky settle overshoot.
float EaseOutSmoothSpring(float t) {
    t = std::clamp(t, 0.0f, 1.0f);
    if (t == 0.0f || t == 1.0f) return t;
    float p = 1.0f - std::exp(-7.2f * t) * std::cos(t * 4.4f);
    // Guarantee exact convergence to 1.0 at end of curve
    return p / (1.0f - std::exp(-7.2f) * std::cos(4.4f));
}

float EaseOutBack(float t) {
    t = std::clamp(t, 0.0f, 1.0f);
    const float c1 = 1.38f;
    const float c3 = c1 + 1.0f;
    float x = t - 1.0f;
    return 1.0f + c3 * x * x * x + c1 * x * x;
}

bool IsSystemDarkTheme() {
    DWORD value = 0, size = sizeof(value);
    if (RegGetValueW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
            L"AppsUseLightTheme", RRF_RT_REG_DWORD, nullptr, &value,
            &size) == ERROR_SUCCESS) {
        return value == 0;
    }
    return true;
}

D2D1_COLOR_F GetSystemAccentColor(bool isDark) {
    DWORD color = 0;
    BOOL opaque = FALSE;
    if (SUCCEEDED(DwmGetColorizationColor(&color, &opaque))) {
        uint8_t r = (color >> 16) & 0xFF;
        uint8_t g = (color >> 8) & 0xFF;
        uint8_t b = color & 0xFF;
        float lum = 0.299f * r + 0.587f * g + 0.114f * b;
        if (lum > 45.0f && lum < 235.0f) {
            return D2D1::ColorF(r / 255.0f, g / 255.0f, b / 255.0f, 1.0f);
        }
    }
    return isDark ? HexColor(0x60CDFF) : HexColor(0x0067C0);
}

const ThemeDef& ResolveThemeDef() {
    std::wstring tid = g_settings.themePreset;
    if (tid == L"auto") {
        tid = IsSystemDarkTheme() ? L"obsidian" : L"frost";
    }
    for (const auto& t : kThemes) {
        if (tid == t.id) return t;
    }
    return kThemes[0];
}

void UpdateThemeColors() {
    const ThemeDef& td = ResolveThemeDef();
    g_colors.isDark = td.isDark;

    // Resolve accent color.
    bool matchedAccent = false;
    if (g_settings.accentPreset != L"auto") {
        for (const auto& a : kAccents) {
            if (g_settings.accentPreset == a.id && a.rgb != 0) {
                g_colors.accent = HexColor(a.rgb, 1.0f);
                matchedAccent = true;
                break;
            }
        }
    }
    if (!matchedAccent) {
        g_colors.accent = (g_settings.themePreset == L"auto")
                              ? GetSystemAccentColor(td.isDark)
                              : HexColor(td.accentDefault, 1.0f);
    }

    float baseAlpha = std::clamp(g_settings.glassOpacity / 100.0f, 0.40f, 0.96f);
    if (td.extraClear) baseAlpha = std::min(baseAlpha, 0.62f);

    g_colors.accentSoft =
        D2D1::ColorF(g_colors.accent.r, g_colors.accent.g, g_colors.accent.b,
                     td.isDark ? 0.25f : 0.16f);
    g_colors.backdropTint = HexColor(td.bgRgb, baseAlpha);
    g_colors.panelBorder = HexColor(td.borderRgb, td.borderAlpha);
    g_colors.specularTop =
        td.isDark ? HexColor(0xFFFFFF, 0.24f) : HexColor(0xFFFFFF, 0.72f);

    if (td.isDark) {
        g_colors.surface = HexColor(0xFFFFFF, 0.065f);
        g_colors.surfaceHover = HexColor(0xFFFFFF, 0.13f);
        g_colors.dockBg = HexColor(td.dockRgb, 0.10f);
        g_colors.dockBorder = HexColor(0xFFFFFF, 0.16f);
        g_colors.folderBg = HexColor(0xFFFFFF, 0.14f);
        g_colors.folderPopupBg = HexColor(td.popupRgb, 0.94f);
        g_colors.sidePanelBg = HexColor(td.popupRgb, 0.90f);
        g_colors.searchBg = HexColor(0xFFFFFF, 0.09f);
        g_colors.text = HexColor(0xFFFFFF, 0.96f);
        g_colors.textMuted = HexColor(0xFFFFFF, 0.62f);
        g_colors.danger = HexColor(0xFF5A5F, 0.96f);
        g_colors.badgeBg = HexColor(0xE8505B, 0.96f);
        g_colors.badgeFg = HexColor(0xFFFFFF, 1.0f);
        g_colors.shadow = HexColor(0x000000, 0.44f);
    } else {
        g_colors.surface = HexColor(0x000000, 0.045f);
        g_colors.surfaceHover = HexColor(0x000000, 0.085f);
        g_colors.dockBg = HexColor(td.dockRgb, 0.62f);
        g_colors.dockBorder = HexColor(0x000000, 0.10f);
        g_colors.folderBg = HexColor(0x000000, 0.08f);
        g_colors.folderPopupBg = HexColor(td.popupRgb, 0.96f);
        g_colors.sidePanelBg = HexColor(td.popupRgb, 0.92f);
        g_colors.searchBg = HexColor(0xFFFFFF, 0.74f);
        g_colors.text = HexColor(0x14171F, 0.95f);
        g_colors.textMuted = HexColor(0x14171F, 0.58f);
        g_colors.danger = HexColor(0xD93025, 0.96f);
        g_colors.badgeBg = HexColor(0xD93025, 0.96f);
        g_colors.badgeFg = HexColor(0xFFFFFF, 1.0f);
        g_colors.shadow = HexColor(0x000000, 0.20f);
    }
}

// Smart heuristic iOS-style App Library classifier.
std::wstring ClassifyApp(const std::wstring& name, const std::wstring& id) {
    std::wstring s = ToLower(name + L" " + id);
    auto hasAny = [&](std::initializer_list<const wchar_t*> words) {
        for (auto* w : words) {
            if (s.find(w) != std::wstring::npos) return true;
        }
        return false;
    };

    if (hasAny({L"chrome", L"edge", L"firefox", L"brave", L"opera", L"vivaldi",
                L"safari", L"arc ", L"browser", L"tor"}))
        return L"Browsers & Web";
    if (hasAny({L"discord", L"whatsapp", L"telegram", L"slack", L"teams",
                L"outlook", L"mail", L"zoom", L"skype", L"signal", L"messenger",
                L"thunderbird", L"meet"}))
        return L"Social";
    if (hasAny({L"steam", L"xbox", L"epic", L"riot", L"valorant", L"minecraft",
                L"battle.net", L"ubisoft", L"origin", L"ea app", L"gog",
                L"solitaire", L"game", L"roblox", L"genshin"}))
        return L"Gaming";
    if (hasAny({L"spotify", L"vlc", L"netflix", L"youtube", L"media", L"music",
                L"video", L"movies", L"photos", L"obs", L"audacity", L"plex",
                L"itunes", L"prime", L"disney"}))
        return L"Media & Music";
    if (hasAny({L"figma", L"blender", L"photoshop", L"illustrator", L"premiere",
                L"after effects", L"canva", L"gimp", L"paint", L"krita",
                L"inkscape", L"capcut", L"davinci", L"studio"}))
        return L"Design & Creative";
    if (hasAny({L"visual studio", L"vscode", L"vs code", L"code", L"terminal",
                L"powershell", L"cmd", L"command prompt", L"git", L"python",
                L"node", L"docker", L"cursor", L"notion", L"obsidian", L"word",
                L"excel", L"powerpoint", L"onenote", L"office", L"notepad",
                L"acrobat", L"pdf", L"sublime", L"intellij", L"pycharm",
                L"windhawk", L"wsl", L"android"}))
        return L"Productivity";
    if (hasAny({L"setting", L"explorer", L"files", L"calculator", L"calc",
                L"clock", L"alarm", L"camera", L"snip", L"screen", L"maps",
                L"store", L"task manager", L"control panel", L"registry",
                L"defender", L"security", L"backup", L"magnif", L"narrator",
                L"sound", L"voice", L"sticky", L"weather", L"calendar",
                L"7-zip", L"winrar", L"powertoys", L"everything", L"uninstall"}))
        return L"Utilities";
    return L"Other";
}

// ============================================================================
// Settings & Layout Persistence
// ============================================================================

std::wstring GetStringSettingStd(PCWSTR name, PCWSTR fallback) {
    PCWSTR s = Wh_GetStringSetting(name);
    std::wstring res = (s && *s) ? s : fallback;
    if (s) Wh_FreeStringSetting(s);
    return res;
}

void ShowToast(const std::wstring& msg) {
    g_toastText = msg;
    g_toastUntil = GetTickCount64() + 2600;
    if (g_hwnd && g_visible) InvalidateRect(g_hwnd, nullptr, FALSE);
}

void LoadSettingsFromWindhawk() {
    g_settings.hotkey = ToLower(GetStringSettingStd(L"hotkey", L"alt+space"));
    g_settings.interceptWinKey = Wh_GetIntSetting(L"interceptWinKey") != 0;
    g_settings.autoSyncApps = Wh_GetIntSetting(L"autoSyncApps") != 0;

    std::wstring pillStr =
        ToLower(GetStringSettingStd(L"showFloatingButton", L"bottom-center"));
    if (pillStr == L"bottom-left")
        g_settings.pillPos = PillPos::BottomLeft;
    else if (pillStr == L"bottom-right")
        g_settings.pillPos = PillPos::BottomRight;
    else if (pillStr == L"hidden")
        g_settings.pillPos = PillPos::Hidden;
    else
        g_settings.pillPos = PillPos::BottomCenter;

    g_settings.showTrayIcon = Wh_GetIntSetting(L"showTrayIcon") != 0;

    if (!g_hasLocalPrefs) {
        g_settings.themePreset =
            ToLower(GetStringSettingStd(L"themePreset", L"obsidian"));
        g_settings.accentPreset =
            ToLower(GetStringSettingStd(L"accentPreset", L"auto"));

        std::wstring animStr =
            ToLower(GetStringSettingStd(L"openAnimation", L"hop"));
        if (animStr == L"bullet")
            g_settings.openAnim = OpenAnimStyle::BulletSwoosh;
        else if (animStr == L"waterdrop")
            g_settings.openAnim = OpenAnimStyle::WaterDrop;
        else if (animStr == L"genie")
            g_settings.openAnim = OpenAnimStyle::Genie;
        else if (animStr == L"fade")
            g_settings.openAnim = OpenAnimStyle::Fade;
        else if (animStr == L"none")
            g_settings.openAnim = OpenAnimStyle::None;
        else
            g_settings.openAnim = OpenAnimStyle::TaskbarHop;

        g_settings.iosCascade = Wh_GetIntSetting(L"iosCascade") != 0;

        int op = Wh_GetIntSetting(L"glassOpacity");
        g_settings.glassOpacity = (op >= 40 && op <= 96) ? op : 78;

        int rad = Wh_GetIntSetting(L"cornerRadius");
        g_settings.cornerRadius = (rad >= 8 && rad <= 32) ? rad : 20;

        int cols = Wh_GetIntSetting(L"columns");
        g_settings.columns = (cols >= 3 && cols <= 10) ? cols : 6;

        int rows = Wh_GetIntSetting(L"rows");
        g_settings.rows = (rows >= 2 && rows <= 7) ? rows : 4;

        int iconSz = Wh_GetIntSetting(L"iconSize");
        g_settings.iconSize = (iconSz >= 36 && iconSz <= 88) ? iconSz : 56;

        g_settings.showLabels = Wh_GetIntSetting(L"showLabels") != 0;
    }
    g_settings.showDock = false;
    g_settings.dockMagnification = false;
    g_settings.dockSize = 0;

    std::wstring styleStr =
        ToLower(GetStringSettingStd(L"drawerStyle", L"centered"));
    if (styleStr == L"fullscreen")
        g_settings.drawerStyle = DrawerStyle::Fullscreen;
    else if (styleStr == L"docked-bottom")
        g_settings.drawerStyle = DrawerStyle::DockedBottom;
    else
        g_settings.drawerStyle = DrawerStyle::Centered;
}

std::wstring GetLayoutFilePath() {
    WCHAR storage[MAX_PATH]{};
    size_t len = Wh_GetModStoragePath(storage, ARRAYSIZE(storage));
    if (len == 0) return {};
    CreateDirectoryW(storage, nullptr);
    return std::wstring(storage) + L"\\layout.dat";
}

int PageCapacity() {
    return std::max(1, g_settings.columns * g_settings.rows);
}

void TrimEmptyPages() {
    while (g_pages.size() > 1 && g_pages.back().items.empty()) {
        g_pages.pop_back();
    }
    if (g_pages.empty()) g_pages.emplace_back();
    g_currentPage = std::clamp(g_currentPage, 0, (int)g_pages.size() - 1);
}

void SaveLayout() {
    std::wstring path = GetLayoutFilePath();
    if (path.empty()) return;

    std::wostringstream out;
    out << L"V\t2\n";
    out << L"PREFS\t" << EscapeField(g_settings.themePreset) << L"\t"
        << EscapeField(g_settings.accentPreset) << L"\t"
        << (int)g_settings.openAnim << L"\t" << (g_settings.iosCascade ? 1 : 0)
        << L"\t" << g_settings.glassOpacity << L"\t" << g_settings.cornerRadius
        << L"\t" << g_settings.columns << L"\t" << g_settings.rows << L"\t"
        << g_settings.iconSize << L"\t" << (g_settings.showLabels ? 1 : 0)
        << L"\t" << (g_settings.showDock ? 1 : 0) << L"\t"
        << (g_settings.dockMagnification ? 1 : 0) << L"\t"
        << g_settings.horizGap << L"\t" << g_settings.iconSpacing << L"\n";

    out << L"NEXT_FOLDER\t" << g_nextFolderNum << L"\n";

    for (const auto& [aid, nm] : g_customNames) {
        out << L"RENAME\t" << EscapeField(aid) << L"\t" << EscapeField(nm)
            << L"\n";
    }
    for (const auto& [aid, cat] : g_customCats) {
        out << L"CAT\t" << EscapeField(aid) << L"\t" << EscapeField(cat)
            << L"\n";
    }
    for (const auto& p : g_customAppPaths) {
        out << L"CUSTOM_APP\t" << EscapeField(p) << L"\n";
    }
    for (const auto& [fid, folder] : g_folders) {
        out << L"FOLDER\t" << EscapeField(folder.id) << L"\t"
            << EscapeField(folder.name);
        for (const auto& aid : folder.appIds) out << L"\t" << EscapeField(aid);
        out << L"\n";
    }
    for (size_t p = 0; p < g_pages.size(); p++) {
        out << L"PAGE\t" << p;
        for (const auto& slot : g_pages[p].items) {
            out << L"\t" << (slot.isFolder ? L"F:" : L"A:")
                << EscapeField(slot.id);
        }
        out << L"\n";
    }
    out << L"DOCK";
    for (const auto& slot : g_dock) {
        out << L"\t" << (slot.isFolder ? L"F:" : L"A:")
            << EscapeField(slot.id);
    }
    out << L"\n";
    out << L"HIDDEN";
    for (const auto& aid : g_hidden) out << L"\t" << EscapeField(aid);
    out << L"\n";

    std::string utf8 = WideToUtf8(out.str());
    std::wstring tmpPath = path + L".tmp";
    HANDLE hFile = CreateFileW(tmpPath.c_str(), GENERIC_WRITE, 0, nullptr,
                               CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, nullptr);
    if (hFile != INVALID_HANDLE_VALUE) {
        DWORD written = 0;
        WriteFile(hFile, utf8.data(), (DWORD)utf8.size(), &written, nullptr);
        CloseHandle(hFile);
        MoveFileExW(tmpPath.c_str(), path.c_str(),
                    MOVEFILE_REPLACE_EXISTING | MOVEFILE_WRITE_THROUGH);
    }
}

bool LoadLayout() {
    std::wstring path = GetLayoutFilePath();
    if (path.empty()) return false;

    HANDLE hFile = CreateFileW(path.c_str(), GENERIC_READ, FILE_SHARE_READ,
                               nullptr, OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL,
                               nullptr);
    if (hFile == INVALID_HANDLE_VALUE) return false;

    LARGE_INTEGER liSize{};
    if (!GetFileSizeEx(hFile, &liSize) || liSize.QuadPart <= 0 ||
        liSize.QuadPart > 16 * 1024 * 1024) {
        CloseHandle(hFile);
        return false;
    }

    std::string utf8((size_t)liSize.QuadPart, '\0');
    DWORD read = 0;
    BOOL ok = ReadFile(hFile, utf8.data(), (DWORD)utf8.size(), &read, nullptr);
    CloseHandle(hFile);
    if (!ok) return false;
    utf8.resize(read);

    std::wstring text = Utf8ToWide(utf8);
    g_folders.clear();
    g_pages.clear();
    g_dock.clear();
    g_hidden.clear();
    g_customNames.clear();
    g_customCats.clear();
    g_customAppPaths.clear();
    g_nextFolderNum = 1;

    std::wistringstream iss(text);
    std::wstring line;
    while (std::getline(iss, line)) {
        if (!line.empty() && line.back() == L'\r') line.pop_back();
        if (line.empty()) continue;

        auto parts = SplitTabs(line);
        if (parts.empty()) continue;

        if (parts[0] == L"PREFS" && parts.size() >= 13) {
            g_settings.themePreset = parts[1];
            g_settings.accentPreset = parts[2];
            g_settings.openAnim = (OpenAnimStyle)std::clamp(
                _wtoi(parts[3].c_str()), 0, 5);
            g_settings.iosCascade = _wtoi(parts[4].c_str()) != 0;
            g_settings.glassOpacity =
                std::clamp(_wtoi(parts[5].c_str()), 40, 96);
            g_settings.cornerRadius =
                std::clamp(_wtoi(parts[6].c_str()), 8, 32);
            g_settings.columns = std::clamp(_wtoi(parts[7].c_str()), 3, 10);
            g_settings.rows = std::clamp(_wtoi(parts[8].c_str()), 2, 7);
            g_settings.iconSize = std::clamp(_wtoi(parts[9].c_str()), 36, 88);
            g_settings.showLabels = _wtoi(parts[10].c_str()) != 0;
            g_settings.showDock = false;
            g_settings.dockMagnification = false;
            if (parts.size() >= 15) {
                g_settings.horizGap =
                    std::clamp(_wtoi(parts[13].c_str()), 0, 48);
                g_settings.iconSpacing =
                    std::clamp(_wtoi(parts[14].c_str()), 0, 40);
            }
            g_hasLocalPrefs = true;
        } else if (parts[0] == L"NEXT_FOLDER" && parts.size() >= 2) {
            g_nextFolderNum = std::max(1, _wtoi(parts[1].c_str()));
        } else if (parts[0] == L"RENAME" && parts.size() >= 3) {
            g_customNames[parts[1]] = parts[2];
        } else if (parts[0] == L"CAT" && parts.size() >= 3) {
            g_customCats[parts[1]] = parts[2];
        } else if (parts[0] == L"CUSTOM_APP" && parts.size() >= 2 &&
                   !parts[1].empty()) {
            g_customAppPaths.push_back(parts[1]);
        } else if (parts[0] == L"FOLDER" && parts.size() >= 3) {
            FolderItem f;
            f.id = parts[1];
            f.name = parts[2].empty() ? L"Folder" : parts[2];
            for (size_t i = 3; i < parts.size(); i++) {
                if (!parts[i].empty()) f.appIds.push_back(parts[i]);
            }
            g_folders[f.id] = std::move(f);
        } else if (parts[0] == L"PAGE" && parts.size() >= 2) {
            int pIdx = _wtoi(parts[1].c_str());
            if (pIdx < 0) continue;
            if ((int)g_pages.size() <= pIdx) g_pages.resize(pIdx + 1);
            for (size_t i = 2; i < parts.size(); i++) {
                if (parts[i].size() > 2 && parts[i][1] == L':') {
                    SlotItem slot;
                    slot.isFolder = (parts[i][0] == L'F');
                    slot.id = parts[i].substr(2);
                    g_pages[pIdx].items.push_back(std::move(slot));
                }
            }
        } else if (parts[0] == L"DOCK") {
            for (size_t i = 1; i < parts.size(); i++) {
                if (parts[i].size() > 2 && parts[i][1] == L':') {
                    SlotItem slot;
                    slot.isFolder = (parts[i][0] == L'F');
                    slot.id = parts[i].substr(2);
                    g_dock.push_back(std::move(slot));
                }
            }
        } else if (parts[0] == L"HIDDEN") {
            for (size_t i = 1; i < parts.size(); i++) {
                if (!parts[i].empty()) g_hidden.insert(parts[i]);
            }
        }
    }

    TrimEmptyPages();
    return true;
}

void RebuildSortedLists();

void PlaceAppOnFirstAvailablePage(const std::wstring& appId) {
    int cap = PageCapacity();
    for (auto& page : g_pages) {
        if ((int)page.items.size() < cap) {
            page.items.push_back(SlotItem{false, appId});
            return;
        }
    }
    PageData newPage;
    newPage.items.push_back(SlotItem{false, appId});
    g_pages.push_back(std::move(newPage));
}

void ReconcileLayoutWithApps() {
    std::unordered_set<std::wstring> placed;
    std::unordered_map<std::wstring, std::wstring> unwrapMap;

    for (auto it = g_folders.begin(); it != g_folders.end();) {
        std::vector<std::wstring> kept;
        for (const auto& aid : it->second.appIds) {
            if (g_apps.count(aid) && !g_hidden.count(aid) &&
                !placed.count(aid)) {
                kept.push_back(aid);
                placed.insert(aid);
            }
        }
        if (kept.empty()) {
            it = g_folders.erase(it);
        } else if (kept.size() == 1) {
            unwrapMap[it->first] = kept[0];
            it = g_folders.erase(it);
        } else {
            it->second.appIds = std::move(kept);
            ++it;
        }
    }

    auto cleanSlotList = [&](std::vector<SlotItem>& list) {
        std::vector<SlotItem> out;
        for (auto& s : list) {
            if (s.isFolder) {
                auto uIt = unwrapMap.find(s.id);
                if (uIt != unwrapMap.end()) {
                    out.push_back(SlotItem{false, uIt->second});
                } else if (g_folders.count(s.id)) {
                    out.push_back(s);
                }
            } else if (g_apps.count(s.id) && !g_hidden.count(s.id) &&
                       !placed.count(s.id)) {
                placed.insert(s.id);
                out.push_back(s);
            }
        }
        list = std::move(out);
    };

    // Dock removed: migrate any previously pinned dock items back onto Home pages
    g_dock.clear();
    for (auto& page : g_pages) cleanSlotList(page.items);

    std::vector<std::wstring> unplaced;
    for (const auto& [aid, app] : g_apps) {
        if (!placed.count(aid) && !g_hidden.count(aid)) unplaced.push_back(aid);
    }
    std::sort(unplaced.begin(), unplaced.end(),
              [](const std::wstring& a, const std::wstring& b) {
                  return _wcsicmp(g_apps[a].displayName.c_str(),
                                  g_apps[b].displayName.c_str()) < 0;
              });

    if (g_pages.empty()) g_pages.emplace_back();
    for (const auto& aid : unplaced) PlaceAppOnFirstAvailablePage(aid);

    for (auto it = g_hidden.begin(); it != g_hidden.end();) {
        if (!g_apps.count(*it))
            it = g_hidden.erase(it);
        else
            ++it;
    }

    TrimEmptyPages();
    RebuildSortedLists();
}

void ReflowPagesToCapacity() {
    int cap = PageCapacity();
    for (size_t p = 0; p < g_pages.size(); p++) {
        while ((int)g_pages[p].items.size() > cap) {
            SlotItem ov = g_pages[p].items.back();
            g_pages[p].items.pop_back();
            if (p + 1 >= g_pages.size()) g_pages.emplace_back();
            g_pages[p + 1].items.insert(g_pages[p + 1].items.begin(),
                                        std::move(ov));
        }
    }
    TrimEmptyPages();
}

void RebuildSearchResults() {
    g_searchResults.clear();
    std::wstring q = ToLower(Trim(g_searchText));
    if (q.empty()) return;

    std::vector<std::wstring> pref, sub;
    for (const auto& aid : g_sortedAppIds) {
        const auto& app = g_apps[aid];
        size_t pos = app.nameLower.find(q);
        if (pos == 0)
            pref.push_back(aid);
        else if (pos != std::wstring::npos ||
                 ToLower(app.category).find(q) != std::wstring::npos)
            sub.push_back(aid);
    }
    g_searchResults = std::move(pref);
    g_searchResults.insert(g_searchResults.end(), sub.begin(), sub.end());
}

void RebuildSortedLists() {
    g_sortedAppIds.clear();
    g_hiddenAppIds.clear();
    for (const auto& [aid, app] : g_apps) {
        if (g_hidden.count(aid))
            g_hiddenAppIds.push_back(aid);
        else
            g_sortedAppIds.push_back(aid);
    }
    auto cmp = [](const std::wstring& a, const std::wstring& b) {
        int r = _wcsicmp(g_apps[a].displayName.c_str(),
                         g_apps[b].displayName.c_str());
        return r != 0 ? r < 0 : a < b;
    };
    std::sort(g_sortedAppIds.begin(), g_sortedAppIds.end(), cmp);
    std::sort(g_hiddenAppIds.begin(), g_hiddenAppIds.end(), cmp);
    RebuildSearchResults();
}

// One-click "Auto-Organize Like iOS": groups all visible apps into smart folders!
void AutoOrganizeLikeIOS() {
    std::map<std::wstring, std::vector<std::wstring>> grouped;
    for (const auto& aid : g_sortedAppIds) {
        bool inDock = false;
        for (const auto& d : g_dock) {
            if (!d.isFolder && d.id == aid) {
                inDock = true;
                break;
            }
        }
        if (inDock) continue;
        grouped[g_apps[aid].category].push_back(aid);
    }

    g_folders.clear();
    g_pages.clear();
    g_pages.emplace_back();
    g_openFolderId.clear();

    for (const wchar_t* cat : kCategories) {
        auto it = grouped.find(cat);
        if (it == grouped.end() || it->second.empty()) continue;
        if (it->second.size() == 1) {
            PlaceAppOnFirstAvailablePage(it->second.front());
        } else {
            std::wstring fid = L"folder_" + std::to_wstring(g_nextFolderNum++);
            FolderItem f;
            f.id = fid;
            f.name = cat;
            f.appIds = it->second;
            g_folders[fid] = std::move(f);

            int cap = PageCapacity();
            if ((int)g_pages.back().items.size() >= cap) g_pages.emplace_back();
            g_pages.back().items.push_back(SlotItem{true, fid});
        }
    }

    g_currentPage = 0;
    g_pageAnimPos = 0.0f;
    g_viewMode = ViewMode::Home;
    SaveLayout();
    InvalidateRect(g_hwnd, nullptr, FALSE);
}

// ============================================================================
// App Launching & Shell Actions
// ============================================================================

void LaunchApp(const std::wstring& appId, bool asAdmin = false) {
    auto it = g_apps.find(appId);
    if (it == g_apps.end()) return;
    const auto& app = it->second;

    g_suppressAutoClose = true;
    if (asAdmin && !app.fsPath.empty()) {
        ShellExecuteW(nullptr, L"runas", app.fsPath.c_str(), nullptr, nullptr,
                      SW_SHOWNORMAL);
    } else if (app.id.find(L":\\") != std::wstring::npos ||
               app.id.rfind(L"shell:", 0) == 0) {
        ShellExecuteW(nullptr, asAdmin ? L"runas" : L"open", app.id.c_str(),
                      nullptr, nullptr, SW_SHOWNORMAL);
    } else {
        std::wstring target = L"shell:AppsFolder\\" + app.id;
        ShellExecuteW(nullptr, L"open", target.c_str(), nullptr, nullptr,
                      SW_SHOWNORMAL);
    }
    g_suppressAutoClose = false;
}

void OpenFileLocation(const std::wstring& appId) {
    auto it = g_apps.find(appId);
    if (it == g_apps.end() || it->second.fsPath.empty()) return;
    std::wstring param = L"/select,\"" + it->second.fsPath + L"\"";
    ShellExecuteW(nullptr, L"open", L"explorer.exe", param.c_str(), nullptr,
                  SW_SHOWNORMAL);
}

void OpenInstalledAppsSettings() {
    ShellExecuteW(nullptr, L"open", L"ms-settings:appsfeatures", nullptr,
                  nullptr, SW_SHOWNORMAL);
}

// ============================================================================
// Background App Enumeration & Icon Extraction
// ============================================================================

bool ExtractHBitmapPixels(HBITMAP hbm,
                          int& outW,
                          int& outH,
                          std::vector<uint8_t>& outPixels) {
    if (!hbm) return false;
    BITMAP bm{};
    if (!GetObjectW(hbm, sizeof(bm), &bm) || bm.bmWidth <= 0 ||
        bm.bmHeight == 0) {
        return false;
    }

    int w = bm.bmWidth;
    int h = std::abs(bm.bmHeight);

    BITMAPINFO bi{};
    bi.bmiHeader.biSize = sizeof(BITMAPINFOHEADER);
    bi.bmiHeader.biWidth = w;
    bi.bmiHeader.biHeight = -h;
    bi.bmiHeader.biPlanes = 1;
    bi.bmiHeader.biBitCount = 32;
    bi.bmiHeader.biCompression = BI_RGB;

    std::vector<uint8_t> pixels((size_t)w * h * 4);
    HDC hdc = GetDC(nullptr);
    int lines = GetDIBits(hdc, hbm, 0, h, pixels.data(), &bi, DIB_RGB_COLORS);
    ReleaseDC(nullptr, hdc);
    if (lines == 0) return false;

    bool anyAlpha = false;
    for (size_t i = 3; i < pixels.size(); i += 4) {
        if (pixels[i] != 0) {
            anyAlpha = true;
            break;
        }
    }
    if (!anyAlpha) {
        for (size_t i = 3; i < pixels.size(); i += 4) pixels[i] = 255;
    } else {
        for (size_t i = 0; i < pixels.size(); i += 4) {
            uint32_t a = pixels[i + 3];
            if (a < 255 &&
                (pixels[i] > a || pixels[i + 1] > a || pixels[i + 2] > a)) {
                pixels[i] = (uint8_t)((pixels[i] * a + 127) / 255);
                pixels[i + 1] = (uint8_t)((pixels[i + 1] * a + 127) / 255);
                pixels[i + 2] = (uint8_t)((pixels[i + 2] * a + 127) / 255);
            }
        }
    }

    outW = w;
    outH = h;
    outPixels = std::move(pixels);
    return true;
}

std::wstring CleanDroppedDisplayName(const std::wstring& path) {
    PCWSTR fn = PathFindFileNameW(path.c_str());
    std::wstring name = fn ? fn : path;
    PCWSTR ext = PathFindExtensionW(name.c_str());
    if (ext && *ext) {
        std::wstring el = ToLower(ext);
        if (el == L".lnk" || el == L".exe" || el == L".url" || el == L".bat" ||
            el == L".cmd" || el == L".appref-ms") {
            name.resize((size_t)(ext - name.c_str()));
        }
    }
    return Trim(name.empty() ? path : name);
}

bool BuildRawAppFromPath(const std::wstring& fullPath, RawAppData& out) {
    if (fullPath.empty() || !PathFileExistsW(fullPath.c_str())) return false;
    out.id = fullPath;
    out.name = CleanDroppedDisplayName(fullPath);
    out.fsPath = fullPath;
    out.isStoreApp = false;

    ComPtr<IShellItem> item;
    if (SUCCEEDED(SHCreateItemFromParsingName(fullPath.c_str(), nullptr,
                                              IID_PPV_ARGS(&item))) &&
        item) {
        PWSTR pName = nullptr;
        if (SUCCEEDED(item->GetDisplayName(SIGDN_NORMALDISPLAY, &pName)) &&
            pName && *pName) {
            std::wstring nice = CleanDroppedDisplayName(pName);
            if (!nice.empty()) out.name = nice;
        }
        if (pName) CoTaskMemFree(pName);

        ComPtr<IShellItemImageFactory> imgFactory;
        if (SUCCEEDED(item->QueryInterface(IID_PPV_ARGS(&imgFactory))) &&
            imgFactory) {
            HBITMAP hbm = nullptr;
            SIZE sz{96, 96};
            HRESULT ihr = imgFactory->GetImage(
                sz, SIIGBF_ICONONLY | SIIGBF_BIGGERSIZEOK, &hbm);
            if (FAILED(ihr) || !hbm) {
                ihr = imgFactory->GetImage(
                    sz, SIIGBF_RESIZETOFIT | SIIGBF_BIGGERSIZEOK, &hbm);
            }
            if (SUCCEEDED(ihr) && hbm) {
                ExtractHBitmapPixels(hbm, out.iconW, out.iconH, out.pixels);
                DeleteObject(hbm);
            }
        }
    }
    return true;
}

void CreateBitmapForApp(AppItem& app);
void OpenDrawer();

void HandleDroppedFiles(HDROP hDrop) {
    UINT count = DragQueryFileW(hDrop, 0xFFFFFFFF, nullptr, 0);
    int added = 0;
    WCHAR buf[MAX_PATH]{};

    for (UINT i = 0; i < count; i++) {
        if (DragQueryFileW(hDrop, i, buf, ARRAYSIZE(buf)) == 0) continue;
        std::wstring path = buf;
        RawAppData raw;
        if (!BuildRawAppFromPath(path, raw)) continue;

        auto existsIt = std::find_if(
            g_customAppPaths.begin(), g_customAppPaths.end(),
            [&](const std::wstring& p) {
                return _wcsicmp(p.c_str(), path.c_str()) == 0;
            });
        if (existsIt == g_customAppPaths.end()) {
            g_customAppPaths.push_back(path);
        }

        AppItem& app = g_apps[raw.id];
        app.id = raw.id;
        app.origName = raw.name;
        app.displayName = raw.name;
        app.nameLower = ToLower(raw.name);
        app.fsPath = raw.fsPath;
        app.isStoreApp = false;
        app.category = ClassifyApp(raw.name, raw.id);
        if (!raw.pixels.empty()) {
            app.icon.Reset();
            app.iconW = raw.iconW;
            app.iconH = raw.iconH;
            app.rawPixels = std::move(raw.pixels);
            CreateBitmapForApp(app);
        }
        g_hidden.erase(app.id);
        added++;
    }
    DragFinish(hDrop);

    if (added > 0) {
        ReconcileLayoutWithApps();
        SaveLayout();
        ShowToast(added == 1 ? L"Added dropped app link to drawer!"
                             : (L"Added " + std::to_wstring(added) +
                                L" app links to drawer!"));
        if (!g_isOpen) OpenDrawer();
        else InvalidateRect(g_hwnd, nullptr, FALSE);
    }
}

std::wstring GetTaskbarPinnedDir() {
    PWSTR appData = nullptr;
    std::wstring res;
    if (SUCCEEDED(SHGetKnownFolderPath(FOLDERID_RoamingAppData, 0, nullptr,
                                       &appData)) &&
        appData) {
        res = std::wstring(appData) +
              L"\\Microsoft\\Internet Explorer\\Quick Launch\\User Pinned\\TaskBar";
        CoTaskMemFree(appData);
    }
    return res;
}

bool IsIgnoredShortcutName(const std::wstring& lowerName) {
    static constexpr const wchar_t* skip[] = {
        L"uninstall", L"readme", L"release notes", L"license",
        L"documentation", L"manual", L"changelog", L"website",
        L"visit ", L"help ", L"debug", L"uninst"};
    for (auto* w : skip) {
        if (lowerName.find(w) != std::wstring::npos) return true;
    }
    return false;
}

void ScanShortcutDirRecursive(const std::wstring& dir,
                              int maxDepth,
                              int generation,
                              std::unordered_set<std::wstring>& seenIds,
                              std::unordered_set<std::wstring>& seenNames,
                              std::vector<RawAppData>& batch) {
    if (maxDepth < 0 || dir.empty() || g_stopLoader ||
        g_loaderGeneration != generation)
        return;

    std::wstring pattern = dir + L"\\*";
    WIN32_FIND_DATAW fd{};
    HANDLE hFind = FindFirstFileW(pattern.c_str(), &fd);
    if (hFind == INVALID_HANDLE_VALUE) return;

    do {
        if (wcscmp(fd.cFileName, L".") == 0 ||
            wcscmp(fd.cFileName, L"..") == 0)
            continue;
        std::wstring full = dir + L"\\" + fd.cFileName;
        if (fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) {
            if (!(fd.dwFileAttributes & FILE_ATTRIBUTE_SYSTEM)) {
                ScanShortcutDirRecursive(full, maxDepth - 1, generation,
                                         seenIds, seenNames, batch);
            }
            continue;
        }
        PCWSTR ext = PathFindExtensionW(fd.cFileName);
        if (!ext) continue;
        std::wstring el = ToLower(ext);
        if (el != L".lnk" && el != L".url" && el != L".appref-ms") continue;

        std::wstring niceLower = ToLower(CleanDroppedDisplayName(full));
        if (niceLower.empty() || IsIgnoredShortcutName(niceLower)) continue;
        if (seenIds.count(full) || seenNames.count(niceLower)) continue;

        RawAppData raw;
        if (BuildRawAppFromPath(full, raw)) {
            seenIds.insert(raw.id);
            seenNames.insert(ToLower(raw.name));
            batch.push_back(std::move(raw));
            if (batch.size() >= 20 && g_hwnd) {
                auto* payload = new BatchPayload{generation, std::move(batch)};
                batch.clear();
                if (!PostMessageW(g_hwnd, WM_APP_APPS_BATCH, 0,
                                  (LPARAM)payload)) {
                    delete payload;
                }
            }
        }
    } while (FindNextFileW(hFind, &fd) && !g_stopLoader &&
             g_loaderGeneration == generation);
    FindClose(hFind);
}

void EnumerateAppsWorker(int generation) {
    HRESULT hrCo = CoInitializeEx(nullptr, COINIT_APARTMENTTHREADED);
    g_isLoading = true;

    std::vector<RawAppData> batch;
    batch.reserve(24);
    std::unordered_set<std::wstring> seen;
    std::unordered_set<std::wstring> seenNames;

    // 1. Enumerate all installed Win32 + Microsoft Store / UWP apps (shell:AppsFolder)
    ComPtr<IShellItem> appsFolder;
    HRESULT hr = SHGetKnownFolderItem(FOLDERID_AppsFolder, KF_FLAG_DEFAULT,
                                      nullptr, IID_PPV_ARGS(&appsFolder));
    if (SUCCEEDED(hr) && appsFolder) {
        ComPtr<IEnumShellItems> enumItems;
        hr = appsFolder->BindToHandler(nullptr, BHID_EnumItems,
                                       IID_PPV_ARGS(&enumItems));
        if (SUCCEEDED(hr) && enumItems) {
            ComPtr<IShellItem> item;
            ULONG fetched = 0;
            while (!g_stopLoader && g_loaderGeneration == generation &&
                   enumItems->Next(1, &item, &fetched) == S_OK && fetched == 1) {
                PWSTR pName = nullptr, pId = nullptr, pFs = nullptr;

                if (SUCCEEDED(item->GetDisplayName(SIGDN_NORMALDISPLAY, &pName)) &&
                    pName && *pName) {
                    if (FAILED(item->GetDisplayName(SIGDN_PARENTRELATIVEPARSING,
                                                    &pId)) ||
                        !pId || !*pId) {
                        if (pId) CoTaskMemFree(pId);
                        pId = nullptr;
                        item->GetDisplayName(SIGDN_DESKTOPABSOLUTEPARSING, &pId);
                    }

                    if (pId && *pId) {
                        std::wstring idStr = pId;
                        std::wstring nameStr = Trim(pName);
                        if (!nameStr.empty() && !seen.count(idStr)) {
                            seen.insert(idStr);
                            seenNames.insert(ToLower(nameStr));

                            RawAppData data;
                            data.id = idStr;
                            data.name = nameStr;
                            if (SUCCEEDED(item->GetDisplayName(
                                    SIGDN_FILESYSPATH, &pFs)) &&
                                pFs && *pFs) {
                                data.fsPath = pFs;
                                data.isStoreApp = false;
                            } else {
                                data.isStoreApp = (idStr.find(L'!') !=
                                                   std::wstring::npos);
                            }

                            ComPtr<IShellItemImageFactory> imgFactory;
                            if (SUCCEEDED(item->QueryInterface(
                                    IID_PPV_ARGS(&imgFactory))) &&
                                imgFactory) {
                                HBITMAP hbm = nullptr;
                                SIZE sz{96, 96};
                                HRESULT ihr = imgFactory->GetImage(
                                    sz, SIIGBF_ICONONLY | SIIGBF_BIGGERSIZEOK,
                                    &hbm);
                                if (FAILED(ihr) || !hbm) {
                                    ihr = imgFactory->GetImage(
                                        sz,
                                        SIIGBF_RESIZETOFIT | SIIGBF_BIGGERSIZEOK,
                                        &hbm);
                                }
                                if (SUCCEEDED(ihr) && hbm) {
                                    ExtractHBitmapPixels(hbm, data.iconW,
                                                         data.iconH,
                                                         data.pixels);
                                    DeleteObject(hbm);
                                }
                            }

                            batch.push_back(std::move(data));
                            if (batch.size() >= 20 && g_hwnd) {
                                auto* payload = new BatchPayload{
                                    generation, std::move(batch)};
                                batch.clear();
                                if (!PostMessageW(g_hwnd, WM_APP_APPS_BATCH, 0,
                                                  (LPARAM)payload)) {
                                    delete payload;
                                }
                            }
                        }
                    }
                }

                if (pName) CoTaskMemFree(pName);
                if (pId) CoTaskMemFree(pId);
                if (pFs) CoTaskMemFree(pFs);
                item.Reset();
            }
        }
    }

    // 2. Scan Start Menu Programs (user + all users), Desktop (user + public),
    //    and Taskbar pinned shortcuts so ALL old & newly installed PC apps appear!
    if (g_settings.autoSyncApps && !g_stopLoader &&
        g_loaderGeneration == generation) {
        auto scanKnown = [&](REFKNOWNFOLDERID fid, int depth) {
            PWSTR pDir = nullptr;
            if (SUCCEEDED(SHGetKnownFolderPath(fid, 0, nullptr, &pDir)) &&
                pDir) {
                ScanShortcutDirRecursive(pDir, depth, generation, seen,
                                         seenNames, batch);
                CoTaskMemFree(pDir);
            }
        };
        scanKnown(FOLDERID_Programs, 4);
        scanKnown(FOLDERID_CommonPrograms, 4);
        scanKnown(FOLDERID_Desktop, 1);
        scanKnown(FOLDERID_PublicDesktop, 1);

        std::wstring pinDir = GetTaskbarPinnedDir();
        if (!pinDir.empty()) {
            ScanShortcutDirRecursive(pinDir, 1, generation, seen, seenNames,
                                     batch);
        }
    }

    // 3. Always reload user's drag-and-dropped custom app links / shortcuts
    for (const auto& p : g_customAppPaths) {
        if (g_stopLoader || g_loaderGeneration != generation) break;
        if (!seen.count(p)) {
            RawAppData raw;
            if (BuildRawAppFromPath(p, raw)) {
                seen.insert(raw.id);
                batch.push_back(std::move(raw));
            }
        }
    }

    if (!batch.empty() && g_hwnd && !g_stopLoader &&
        g_loaderGeneration == generation) {
        auto* payload = new BatchPayload{generation, std::move(batch)};
        if (!PostMessageW(g_hwnd, WM_APP_APPS_BATCH, 0, (LPARAM)payload)) {
            delete payload;
        }
    }

    g_isLoading = false;
    g_lastRefreshTick = GetTickCount64();
    if (g_hwnd && !g_stopLoader && g_loaderGeneration == generation) {
        PostMessageW(g_hwnd, WM_APP_APPS_DONE, (WPARAM)generation, 0);
    }
    if (SUCCEEDED(hrCo)) CoUninitialize();
}

// Watches Start Menu Programs, Desktop, Public Desktop & Taskbar Pinned folder
// so newly installed / pinned / old shortcuts appear automatically!
void AppInstallWatcherWorker() {
    std::vector<HANDLE> handles;
    auto addDir = [&](const std::wstring& dir) {
        if (!dir.empty() && PathFileExistsW(dir.c_str())) {
            HANDLE h = FindFirstChangeNotificationW(
                dir.c_str(), TRUE,
                FILE_NOTIFY_CHANGE_FILE_NAME | FILE_NOTIFY_CHANGE_DIR_NAME);
            if (h != INVALID_HANDLE_VALUE) handles.push_back(h);
        }
    };

    auto watchKnown = [&](REFKNOWNFOLDERID fid) {
        PWSTR p = nullptr;
        if (SUCCEEDED(SHGetKnownFolderPath(fid, 0, nullptr, &p)) && p) {
            addDir(p);
            CoTaskMemFree(p);
        }
    };
    watchKnown(FOLDERID_Programs);
    watchKnown(FOLDERID_CommonPrograms);
    watchKnown(FOLDERID_Desktop);
    watchKnown(FOLDERID_PublicDesktop);
    addDir(GetTaskbarPinnedDir());

    while (!g_stopWatcher) {
        if (handles.empty()) {
            Sleep(1500);
            continue;
        }
        DWORD res = WaitForMultipleObjects((DWORD)handles.size(),
                                           handles.data(), FALSE, 1200);
        if (g_stopWatcher) break;
        if (res >= WAIT_OBJECT_0 &&
            res < WAIT_OBJECT_0 + handles.size()) {
            size_t idx = res - WAIT_OBJECT_0;
            FindNextChangeNotification(handles[idx]);
            // Debounce rapid installer writes
            Sleep(1600);
            if (!g_stopWatcher && g_settings.autoSyncApps && g_hwnd) {
                PostMessageW(g_hwnd, WM_APP_REFRESH_APPS, 0, 0);
            }
        }
    }

    for (HANDLE h : handles) FindCloseChangeNotification(h);
}

void StartAppReload() {
    g_stopWatcher = true;
    if (g_watchThread.joinable()) g_watchThread.join();
    g_stopLoader = true;
    if (g_loaderThread.joinable()) g_loaderThread.join();
    g_stopLoader = false;
    int gen = ++g_loaderGeneration;
    g_loaderThread = std::thread([gen]() { EnumerateAppsWorker(gen); });
}

// ============================================================================
// Direct2D Resource Management
// ============================================================================

void ReleaseIconBitmaps() {
    for (auto& [id, app] : g_apps) app.icon.Reset();
}

void CreateBitmapForApp(AppItem& app) {
    if (!g_rt || app.icon || app.rawPixels.empty() || app.iconW <= 0 ||
        app.iconH <= 0) {
        return;
    }
    D2D1_BITMAP_PROPERTIES props = D2D1::BitmapProperties(
        D2D1::PixelFormat(DXGI_FORMAT_B8G8R8A8_UNORM,
                          D2D1_ALPHA_MODE_PREMULTIPLIED));
    g_rt->CreateBitmap(D2D1::SizeU((UINT)app.iconW, (UINT)app.iconH),
                       app.rawPixels.data(), (UINT)(app.iconW * 4), props,
                       &app.icon);
}

void CreateTextFormats() {
    g_fmtTitle.Reset();
    g_fmtBody.Reset();
    g_fmtLabel.Reset();
    g_fmtSmall.Reset();
    g_fmtBold.Reset();
    g_fmtIcon.Reset();
    g_fmtBadge.Reset();
    g_fmtHeader.Reset();
    g_fmtRail.Reset();
    g_fmtSection.Reset();
    g_pillFmt.Reset();

    auto mk = [](const wchar_t* family, float size, DWRITE_FONT_WEIGHT weight,
                 DWRITE_TEXT_ALIGNMENT halign,
                 DWRITE_PARAGRAPH_ALIGNMENT valign,
                 ComPtr<IDWriteTextFormat>& out) {
        if (SUCCEEDED(g_dwriteFactory->CreateTextFormat(
                family, nullptr, weight, DWRITE_FONT_STYLE_NORMAL,
                DWRITE_FONT_STRETCH_NORMAL, size, L"", &out)) &&
            out) {
            out->SetTextAlignment(halign);
            out->SetParagraphAlignment(valign);
            DWRITE_TRIMMING trim{DWRITE_TRIMMING_GRANULARITY_CHARACTER, 0, 0};
            ComPtr<IDWriteInlineObject> ellipsis;
            if (SUCCEEDED(g_dwriteFactory->CreateEllipsisTrimmingSign(
                    out.Get(), &ellipsis)) &&
                ellipsis) {
                out->SetTrimming(&trim, ellipsis.Get());
            }
        }
    };

    mk(L"Segoe UI Variable Display", 19.0f, DWRITE_FONT_WEIGHT_SEMI_BOLD,
       DWRITE_TEXT_ALIGNMENT_CENTER, DWRITE_PARAGRAPH_ALIGNMENT_CENTER,
       g_fmtTitle);
    if (!g_fmtTitle) {
        mk(L"Segoe UI", 19.0f, DWRITE_FONT_WEIGHT_SEMI_BOLD,
           DWRITE_TEXT_ALIGNMENT_CENTER, DWRITE_PARAGRAPH_ALIGNMENT_CENTER,
           g_fmtTitle);
    }

    mk(L"Segoe UI", 13.0f, DWRITE_FONT_WEIGHT_NORMAL,
       DWRITE_TEXT_ALIGNMENT_LEADING, DWRITE_PARAGRAPH_ALIGNMENT_CENTER,
       g_fmtBody);
    mk(L"Segoe UI", 11.2f, DWRITE_FONT_WEIGHT_NORMAL,
       DWRITE_TEXT_ALIGNMENT_CENTER, DWRITE_PARAGRAPH_ALIGNMENT_NEAR,
       g_fmtLabel);
    mk(L"Segoe UI", 11.0f, DWRITE_FONT_WEIGHT_MEDIUM,
       DWRITE_TEXT_ALIGNMENT_CENTER, DWRITE_PARAGRAPH_ALIGNMENT_CENTER,
       g_fmtSmall);
    mk(L"Segoe UI", 12.0f, DWRITE_FONT_WEIGHT_SEMI_BOLD,
       DWRITE_TEXT_ALIGNMENT_CENTER, DWRITE_PARAGRAPH_ALIGNMENT_CENTER,
       g_fmtBold);
    mk(L"Segoe MDL2 Assets", 13.5f, DWRITE_FONT_WEIGHT_NORMAL,
       DWRITE_TEXT_ALIGNMENT_CENTER, DWRITE_PARAGRAPH_ALIGNMENT_CENTER,
       g_fmtIcon);
    mk(L"Segoe UI", 12.0f, DWRITE_FONT_WEIGHT_BOLD,
       DWRITE_TEXT_ALIGNMENT_CENTER, DWRITE_PARAGRAPH_ALIGNMENT_CENTER,
       g_fmtBadge);
    mk(L"Segoe UI", 15.0f, DWRITE_FONT_WEIGHT_SEMI_BOLD,
       DWRITE_TEXT_ALIGNMENT_LEADING, DWRITE_PARAGRAPH_ALIGNMENT_CENTER,
       g_fmtHeader);
    mk(L"Segoe UI", 9.8f, DWRITE_FONT_WEIGHT_SEMI_BOLD,
       DWRITE_TEXT_ALIGNMENT_CENTER, DWRITE_PARAGRAPH_ALIGNMENT_CENTER,
       g_fmtRail);
    mk(L"Segoe UI", 11.0f, DWRITE_FONT_WEIGHT_SEMI_BOLD,
       DWRITE_TEXT_ALIGNMENT_LEADING, DWRITE_PARAGRAPH_ALIGNMENT_CENTER,
       g_fmtSection);
    mk(L"Segoe UI", 12.5f, DWRITE_FONT_WEIGHT_SEMI_BOLD,
       DWRITE_TEXT_ALIGNMENT_CENTER, DWRITE_PARAGRAPH_ALIGNMENT_CENTER,
       g_pillFmt);
}

void ApplyWindowDwmStyle(HWND hwnd, bool rounded) {
    BOOL dark = g_colors.isDark ? TRUE : FALSE;
    DwmSetWindowAttribute(hwnd, DWMWA_USE_IMMERSIVE_DARK_MODE, &dark,
                          sizeof(dark));
    int corner = rounded ? DWMWCP_ROUND : DWMWCP_DONOTROUND;
    DwmSetWindowAttribute(hwnd, DWMWA_WINDOW_CORNER_PREFERENCE, &corner,
                          sizeof(corner));
    int backdrop = DWMSBT_TRANSIENTWINDOW;
    DwmSetWindowAttribute(hwnd, DWMWA_SYSTEMBACKDROP_TYPE, &backdrop,
                          sizeof(backdrop));
    MARGINS m{-1, -1, -1, -1};
    DwmExtendFrameIntoClientArea(hwnd, &m);
}

bool EnsureRenderTarget() {
    if (g_rt) return true;
    if (!g_hwnd || !g_d2dFactory) return false;
    RECT rc{};
    GetClientRect(g_hwnd, &rc);
    D2D1_SIZE_U sz = D2D1::SizeU(std::max<LONG>(1, rc.right - rc.left),
                                 std::max<LONG>(1, rc.bottom - rc.top));
    D2D1_RENDER_TARGET_PROPERTIES rtProps = D2D1::RenderTargetProperties(
        D2D1_RENDER_TARGET_TYPE_DEFAULT,
        D2D1::PixelFormat(DXGI_FORMAT_B8G8R8A8_UNORM,
                          D2D1_ALPHA_MODE_PREMULTIPLIED),
        96.0f * g_dpiScale, 96.0f * g_dpiScale);
    if (FAILED(g_d2dFactory->CreateHwndRenderTarget(
            rtProps, D2D1::HwndRenderTargetProperties(g_hwnd, sz), &g_rt)) ||
        !g_rt) {
        return false;
    }
    g_rt->SetAntialiasMode(D2D1_ANTIALIAS_MODE_PER_PRIMITIVE);
    g_rt->SetTextAntialiasMode(D2D1_TEXT_ANTIALIAS_MODE_CLEARTYPE);
    g_rt->CreateSolidColorBrush(D2D1::ColorF(1, 1, 1, 1), &g_brush);
    for (auto& [id, app] : g_apps) CreateBitmapForApp(app);
    return true;
}

void DiscardRenderTarget() {
    ReleaseIconBitmaps();
    g_brush.Reset();
    g_rt.Reset();
}

void ReleaseDropSurface() {
    g_dropBrush.Reset();
    g_dropRt.Reset();
    if (g_dropDib) {
        DeleteObject(g_dropDib);
        g_dropDib = nullptr;
    }
    if (g_dropMemDc) {
        DeleteDC(g_dropMemDc);
        g_dropMemDc = nullptr;
    }
    g_dropBits = nullptr;
    g_dropW = g_dropH = 0;
}

bool EnsureDropSurface(int w, int h) {
    if (g_dropRt && g_dropW == w && g_dropH == h) return true;
    ReleaseDropSurface();
    if (!g_d2dFactory || w <= 0 || h <= 0) return false;

    BITMAPINFO bi{};
    bi.bmiHeader.biSize = sizeof(BITMAPINFOHEADER);
    bi.bmiHeader.biWidth = w;
    bi.bmiHeader.biHeight = -h;
    bi.bmiHeader.biPlanes = 1;
    bi.bmiHeader.biBitCount = 32;
    bi.bmiHeader.biCompression = BI_RGB;

    HDC screenDc = GetDC(nullptr);
    g_dropMemDc = CreateCompatibleDC(screenDc);
    g_dropDib = CreateDIBSection(screenDc, &bi, DIB_RGB_COLORS, &g_dropBits,
                                 nullptr, 0);
    ReleaseDC(nullptr, screenDc);
    if (!g_dropMemDc || !g_dropDib) {
        ReleaseDropSurface();
        return false;
    }
    SelectObject(g_dropMemDc, g_dropDib);

    D2D1_RENDER_TARGET_PROPERTIES props = D2D1::RenderTargetProperties(
        D2D1_RENDER_TARGET_TYPE_SOFTWARE,
        D2D1::PixelFormat(DXGI_FORMAT_B8G8R8A8_UNORM,
                          D2D1_ALPHA_MODE_PREMULTIPLIED),
        96.0f, 96.0f);
    if (FAILED(g_d2dFactory->CreateDCRenderTarget(&props, &g_dropRt)) ||
        !g_dropRt) {
        ReleaseDropSurface();
        return false;
    }
    g_dropRt->SetAntialiasMode(D2D1_ANTIALIAS_MODE_PER_PRIMITIVE);
    g_dropRt->CreateSolidColorBrush(D2D1::ColorF(1, 1, 1, 1), &g_dropBrush);
    g_dropW = w;
    g_dropH = h;
    return true;
}

void ComputeDrawerBounds(int& outX, int& outY, int& outW, int& outH) {
    POINT pt{};
    GetCursorPos(&pt);
    HMONITOR hMon = MonitorFromPoint(pt, MONITOR_DEFAULTTOPRIMARY);
    MONITORINFO mi{sizeof(mi)};
    GetMonitorInfoW(hMon, &mi);
    g_dropMonitorRect = mi.rcMonitor;

    UINT dpiX = 96, dpiY = 96;
    if (FAILED(GetDpiForMonitor(hMon, MDT_EFFECTIVE_DPI, &dpiX, &dpiY))) {
        dpiX = 96;
    }
    g_dpiScale = dpiX / 96.0f;

    int workW = mi.rcWork.right - mi.rcWork.left;
    int workH = mi.rcWork.bottom - mi.rcWork.top;

    if (g_settings.drawerStyle == DrawerStyle::Fullscreen) {
        outX = mi.rcMonitor.left;
        outY = mi.rcMonitor.top;
        outW = mi.rcMonitor.right - mi.rcMonitor.left;
        outH = mi.rcMonitor.bottom - mi.rcMonitor.top;
    } else {
        float cellW = (float)g_settings.iconSize + 20.0f + g_settings.horizGap;
        float cellH = (float)g_settings.iconSize +
                      (g_settings.showLabels ? 24.0f : 8.0f) + g_settings.iconSpacing;
        float desiredW = g_settings.columns * cellW + 52.0f;
        float desiredH = 68.0f + g_settings.rows * cellH + 34.0f + 16.0f;

        outW = std::min(workW - (int)S(28),
                        std::max((int)S(660), (int)S(desiredW)));
        outH = std::min(workH - (int)S(28),
                        std::max((int)S(480), (int)S(desiredH)));

        outX = mi.rcWork.left + (workW - outW) / 2;
        if (g_settings.drawerStyle == DrawerStyle::DockedBottom) {
            outY = mi.rcWork.bottom - outH - (int)S(12);
        } else {
            outY = mi.rcWork.top + (workH - outH) / 2;
        }
    }

    g_drawerTargetRect = RECT{outX, outY, outX + outW, outY + outH};

    // Determine launch anchor (floating pill center or bottom-center of taskbar).
    if (g_pillHwnd && g_settings.pillPos != PillPos::Hidden &&
        IsWindowVisible(g_pillHwnd)) {
        RECT pr{};
        GetWindowRect(g_pillHwnd, &pr);
        g_launchAnchorPx =
            POINT{(pr.left + pr.right) / 2, (pr.top + pr.bottom) / 2};
    } else {
        g_launchAnchorPx =
            POINT{(mi.rcMonitor.left + mi.rcMonitor.right) / 2,
                  mi.rcMonitor.bottom - (int)(22 * g_dpiScale)};
    }
}

// ============================================================================
// Aesthetic Aurora Glass App Drawer Icon (Taskbar Button + System Tray HICON)
// ============================================================================

// Creates a crisp 32-bit ARGB HICON with an aurora squircle + 3x3 glass dots.
HICON CreateAestheticTrayIcon() {
    const int sz = 32;
    BITMAPINFO bi{};
    bi.bmiHeader.biSize = sizeof(BITMAPINFOHEADER);
    bi.bmiHeader.biWidth = sz;
    bi.bmiHeader.biHeight = -sz;
    bi.bmiHeader.biPlanes = 1;
    bi.bmiHeader.biBitCount = 32;
    bi.bmiHeader.biCompression = BI_RGB;

    uint32_t* bits = nullptr;
    HDC hdc = GetDC(nullptr);
    HBITMAP hColor = CreateDIBSection(hdc, &bi, DIB_RGB_COLORS,
                                      reinterpret_cast<void**>(&bits), nullptr, 0);
    HBITMAP hMask = CreateBitmap(sz, sz, 1, 1, nullptr);
    ReleaseDC(nullptr, hdc);
    if (!hColor || !bits || !hMask) {
        if (hColor) DeleteObject(hColor);
        if (hMask) DeleteObject(hMask);
        return LoadIconW(nullptr, IDI_APPLICATION);
    }

    // Superellipse / squircle SDF helper (smooth iOS-style rounded corners)
    auto squircleAlpha = [](float x, float y, float half, float r) -> float {
        float ax = std::max(0.0f, std::abs(x) - (half - r));
        float ay = std::max(0.0f, std::abs(y) - (half - r));
        float d = std::sqrt(ax * ax + ay * ay) - r;
        return std::clamp(0.5f - d, 0.0f, 1.0f);
    };

    float acR = g_colors.accent.r;
    float acG = g_colors.accent.g;
    float acB = g_colors.accent.b;

    for (int py = 0; py < sz; py++) {
        for (int px = 0; px < sz; px++) {
            float fx = px + 0.5f - sz * 0.5f;
            float fy = py + 0.5f - sz * 0.5f;
            float a = squircleAlpha(fx, fy, 14.5f, 6.2f);
            if (a <= 0.0f) {
                bits[py * sz + px] = 0;
                continue;
            }
            float u = (px + 0.5f) / sz;
            float v = (py + 0.5f) / sz;
            // Rich aurora diagonal gradient: deep indigo -> cyan/accent -> soft violet
            float t = std::clamp(0.55f * u + 0.45f * v, 0.0f, 1.0f);
            float r = (1.0f - t) * 0.24f + t * (0.48f * acR + 0.22f);
            float g = (1.0f - t) * 0.20f + t * (0.58f * acG + 0.16f);
            float b = (1.0f - t) * 0.58f + t * (0.55f * acB + 0.36f);

            // Top-left liquid glass specular glow
            float spec = std::exp(-((u - 0.26f) * (u - 0.26f) +
                                    (v - 0.20f) * (v - 0.20f)) /
                                  0.085f);
            r = std::min(1.0f, r + spec * 0.34f);
            g = std::min(1.0f, g + spec * 0.36f);
            b = std::min(1.0f, b + spec * 0.42f);

            // Crisp hairline glass rim
            float rimA = squircleAlpha(fx, fy, 14.5f, 6.2f) -
                         squircleAlpha(fx, fy, 13.4f, 5.4f);
            if (rimA > 0.0f) {
                r = std::min(1.0f, r + rimA * 0.38f);
                g = std::min(1.0f, g + rimA * 0.42f);
                b = std::min(1.0f, b + rimA * 0.48f);
            }

            // 3x3 luminous rounded dot matrix (center dot brightest jewel!)
            float dotGlow = 0.0f;
            for (int dr = -1; dr <= 1; dr++) {
                for (int dc = -1; dc <= 1; dc++) {
                    float dx = fx - dc * 6.0f;
                    float dy = fy - dr * 6.0f;
                    float rad = (dr == 0 && dc == 0) ? 2.15f : 1.75f;
                    float da = std::clamp(0.6f + rad - std::sqrt(dx * dx + dy * dy),
                                          0.0f, 1.0f);
                    dotGlow = std::max(dotGlow, da * ((dr == 0 && dc == 0) ? 1.0f : 0.86f));
                }
            }
            if (dotGlow > 0.0f) {
                r = r * (1.0f - dotGlow) + 0.98f * dotGlow;
                g = g * (1.0f - dotGlow) + 0.99f * dotGlow;
                b = b * (1.0f - dotGlow) + 1.00f * dotGlow;
            }

            uint8_t A = (uint8_t)std::round(a * 255.0f);
            uint8_t R = (uint8_t)std::round(std::clamp(r, 0.0f, 1.0f) * A);
            uint8_t G = (uint8_t)std::round(std::clamp(g, 0.0f, 1.0f) * A);
            uint8_t B = (uint8_t)std::round(std::clamp(b, 0.0f, 1.0f) * A);
            bits[py * sz + px] = (A << 24) | (R << 16) | (G << 8) | B;
        }
    }

    ICONINFO ii{};
    ii.fIcon = TRUE;
    ii.hbmMask = hMask;
    ii.hbmColor = hColor;
    HICON hIcon = CreateIconIndirect(&ii);
    DeleteObject(hColor);
    DeleteObject(hMask);
    return hIcon ? hIcon : LoadIconW(nullptr, IDI_APPLICATION);
}

void PositionFloatingPill() {
    if (!g_pillHwnd) return;
    if (g_settings.pillPos == PillPos::Hidden) {
        ShowWindow(g_pillHwnd, SW_HIDE);
        return;
    }

    HMONITOR hMon = MonitorFromPoint(POINT{0, 0}, MONITOR_DEFAULTTOPRIMARY);
    MONITORINFO mi{sizeof(mi)};
    GetMonitorInfoW(hMon, &mi);
    UINT dpiX = 96, dpiY = 96;
    if (FAILED(GetDpiForMonitor(hMon, MDT_EFFECTIVE_DPI, &dpiX, &dpiY))) {
        dpiX = 96;
    }
    float sc = dpiX / 96.0f;
    // Sleek square squircle launcher icon right on the taskbar edge!
    int pw = (int)(44 * sc);
    int ph = (int)(44 * sc);
    int margin = (int)(14 * sc);

    int x = mi.rcWork.left + margin;
    if (g_settings.pillPos == PillPos::BottomCenter) {
        x = mi.rcWork.left + (mi.rcWork.right - mi.rcWork.left - pw) / 2;
    } else if (g_settings.pillPos == PillPos::BottomRight) {
        x = mi.rcWork.right - pw - margin;
    }
    int y = mi.rcWork.bottom - ph - (int)(6 * sc);

    SetWindowPos(g_pillHwnd, HWND_TOPMOST, x, y, pw, ph,
                 SWP_NOACTIVATE | SWP_SHOWWINDOW);
    if (g_pillRt) g_pillRt->Resize(D2D1::SizeU((UINT)pw, (UINT)ph));
    InvalidateRect(g_pillHwnd, nullptr, FALSE);
}

// ============================================================================
// Folder / Layout Manipulation Helpers
// ============================================================================

std::wstring CreateNewFolder(const std::wstring& firstAppId,
                             const std::wstring& secondAppId) {
    std::wstring fid = L"folder_" + std::to_wstring(g_nextFolderNum++);
    FolderItem f;
    f.id = fid;
    f.name = L"Folder";
    f.appIds.push_back(firstAppId);
    if (!secondAppId.empty() && secondAppId != firstAppId) {
        f.appIds.push_back(secondAppId);
    }
    g_folders[fid] = std::move(f);
    return fid;
}

void RemoveSlotFromPage(int pageIdx, int slotIdx) {
    if (pageIdx < 0 || pageIdx >= (int)g_pages.size()) return;
    auto& items = g_pages[pageIdx].items;
    if (slotIdx < 0 || slotIdx >= (int)items.size()) return;
    items.erase(items.begin() + slotIdx);
}

void UnwrapFolderIfNeeded(const std::wstring& folderId) {
    auto it = g_folders.find(folderId);
    if (it == g_folders.end() || it->second.appIds.size() > 1) return;
    std::wstring rem = it->second.appIds.empty() ? L"" : it->second.appIds[0];
    g_folders.erase(it);

    auto replaceIn = [&](std::vector<SlotItem>& list) -> bool {
        for (size_t i = 0; i < list.size(); i++) {
            if (list[i].isFolder && list[i].id == folderId) {
                if (rem.empty())
                    list.erase(list.begin() + i);
                else {
                    list[i].isFolder = false;
                    list[i].id = rem;
                }
                return true;
            }
        }
        return false;
    };
    if (!replaceIn(g_dock)) {
        for (auto& page : g_pages) {
            if (replaceIn(page.items)) break;
        }
    }
    if (g_openFolderId == folderId) {
        g_openFolderId.clear();
        g_renamingFolder = false;
    }
}

void RemoveAppEverywhere(const std::wstring& appId) {
    for (auto& page : g_pages) {
        page.items.erase(
            std::remove_if(page.items.begin(), page.items.end(),
                           [&](const SlotItem& s) {
                               return !s.isFolder && s.id == appId;
                           }),
            page.items.end());
    }
    g_dock.erase(
        std::remove_if(g_dock.begin(), g_dock.end(),
                       [&](const SlotItem& s) {
                           return !s.isFolder && s.id == appId;
                       }),
        g_dock.end());
    std::vector<std::wstring> check;
    for (auto& [fid, f] : g_folders) {
        size_t before = f.appIds.size();
        f.appIds.erase(std::remove(f.appIds.begin(), f.appIds.end(), appId),
                       f.appIds.end());
        if (f.appIds.size() != before && f.appIds.size() <= 1) {
            check.push_back(fid);
        }
    }
    for (const auto& fid : check) UnwrapFolderIfNeeded(fid);
}

void HideApp(const std::wstring& appId) {
    if (appId.empty() || !g_apps.count(appId)) return;
    g_hidden.insert(appId);
    g_selectedAppIds.erase(appId);
    g_openFolderId.clear();
    ReconcileLayoutWithApps();
    SaveLayout();
    InvalidateRect(g_hwnd, nullptr, FALSE);
}

void UnhideApp(const std::wstring& appId) {
    if (!g_hidden.count(appId)) return;
    g_hidden.erase(appId);
    PlaceAppOnFirstAvailablePage(appId);
    RebuildSortedLists();
    SaveLayout();
    InvalidateRect(g_hwnd, nullptr, FALSE);
}

void DeleteFolderAndUnpack(const std::wstring& folderId) {
    auto it = g_folders.find(folderId);
    if (it == g_folders.end()) return;
    auto appIds = it->second.appIds;
    g_folders.erase(it);

    bool placed = false;
    for (auto& page : g_pages) {
        for (size_t i = 0; i < page.items.size(); i++) {
            if (page.items[i].isFolder && page.items[i].id == folderId) {
                page.items.erase(page.items.begin() + i);
                for (size_t j = 0; j < appIds.size(); j++) {
                    page.items.insert(page.items.begin() + i + j,
                                      SlotItem{false, appIds[j]});
                }
                placed = true;
                break;
            }
        }
        if (placed) break;
    }
    if (!placed) {
        for (const auto& aid : appIds) PlaceAppOnFirstAvailablePage(aid);
    }
    if (g_openFolderId == folderId) {
        g_openFolderId.clear();
        g_renamingFolder = false;
    }
    ReflowPagesToCapacity();
    SaveLayout();
    InvalidateRect(g_hwnd, nullptr, FALSE);
}

void MoveAppToFolder(const std::wstring& appId,
                     const std::wstring& targetFolderId) {
    if (appId.empty() || !g_folders.count(targetFolderId)) return;
    RemoveAppEverywhere(appId);
    if (g_folders.count(targetFolderId)) {
        g_folders[targetFolderId].appIds.push_back(appId);
    }
    TrimEmptyPages();
    SaveLayout();
    InvalidateRect(g_hwnd, nullptr, FALSE);
}

void PinAppToDock(const std::wstring& appId) {
    if ((int)g_dock.size() >= g_settings.dockSize) return;
    for (const auto& s : g_dock) {
        if (!s.isFolder && s.id == appId) return;
    }
    RemoveAppEverywhere(appId);
    g_dock.push_back(SlotItem{false, appId});
    TrimEmptyPages();
    SaveLayout();
    InvalidateRect(g_hwnd, nullptr, FALSE);
}

void UnpinFromDock(int dockIdx) {
    if (dockIdx < 0 || dockIdx >= (int)g_dock.size()) return;
    SlotItem slot = g_dock[dockIdx];
    g_dock.erase(g_dock.begin() + dockIdx);
    PlaceAppOnFirstAvailablePage(slot.id);
    SaveLayout();
    InvalidateRect(g_hwnd, nullptr, FALSE);
}

void RemoveAppFromFolder(const std::wstring& folderId,
                         const std::wstring& appId,
                         int targetPage) {
    auto it = g_folders.find(folderId);
    if (it == g_folders.end()) return;
    auto& v = it->second.appIds;
    auto pos = std::find(v.begin(), v.end(), appId);
    if (pos == v.end()) return;
    v.erase(pos);
    int cap = PageCapacity();
    if (targetPage >= 0 && targetPage < (int)g_pages.size() &&
        (int)g_pages[targetPage].items.size() < cap) {
        g_pages[targetPage].items.push_back(SlotItem{false, appId});
    } else {
        PlaceAppOnFirstAvailablePage(appId);
    }
    UnwrapFolderIfNeeded(folderId);
    SaveLayout();
    InvalidateRect(g_hwnd, nullptr, FALSE);
}

void SetAppCategory(const std::wstring& appId, const std::wstring& cat) {
    auto it = g_apps.find(appId);
    if (it == g_apps.end()) return;
    it->second.category = cat;
    g_customCats[appId] = cat;
    SaveLayout();
    InvalidateRect(g_hwnd, nullptr, FALSE);
}

// ============================================================================
// Taskbar Bullet-Swoosh + Water-Drop Launch Overlay Rendering
// ============================================================================

void DrawMiniAuroraEmblem(ID2D1RenderTarget* rt,
                          ID2D1SolidColorBrush* br,
                          float cx,
                          float cy,
                          float half,
                          float alpha) {
    D2D1_RECT_F sq = D2D1::RectF(cx - half, cy - half, cx + half, cy + half);
    float rad = half * 0.44f;
    br->SetColor(D2D1::ColorF(0.24f, 0.22f, 0.62f, alpha * 0.94f));
    rt->FillRoundedRectangle(D2D1::RoundedRect(sq, rad, rad), br);

    // Subtle luminous accent core tint
    br->SetColor(D2D1::ColorF(g_colors.accent.r, g_colors.accent.g,
                              g_colors.accent.b, alpha * 0.42f));
    rt->FillEllipse(D2D1::Ellipse(D2D1::Point2F(cx + half * 0.18f, cy + half * 0.20f),
                                  half * 0.72f, half * 0.72f),
                    br);

    // Glass rim
    br->SetColor(D2D1::ColorF(1, 1, 1, alpha * 0.55f));
    rt->DrawRoundedRectangle(D2D1::RoundedRect(sq, rad, rad), br,
                             std::max(1.0f, half * 0.08f));

    // 3x3 glowing dots
    float step = half * 0.44f;
    for (int r = -1; r <= 1; r++) {
        for (int c = -1; c <= 1; c++) {
            bool mid = (r == 0 && c == 0);
            float dr = mid ? half * 0.145f : half * 0.115f;
            br->SetColor(D2D1::ColorF(1, 1, 1, alpha * (mid ? 1.0f : 0.88f)));
            rt->FillEllipse(D2D1::Ellipse(D2D1::Point2F(cx + c * step, cy + r * step),
                                          dr, dr),
                            br);
        }
    }
}

void RenderBulletSwooshFrame(float t,
                             int w,
                             int h,
                             float startX,
                             float startY,
                             float midX,
                             float midY,
                             float targetW,
                             float targetH) {
    // Trajectory: swooshes horizontally like a bullet RIGHT above the taskbar,
    // pauses briefly with a luminous pulse charge, then rockets up & pops open!
    float railY = startY - 34.0f * g_dpiScale;
    float edgePad = 140.0f * g_dpiScale;
    float leftStart = std::max(edgePad, startX - 280.0f * g_dpiScale);
    float rightWhip = std::min((float)w - edgePad, startX + 260.0f * g_dpiScale);
    if (std::abs(rightWhip - leftStart) < 260.0f * g_dpiScale) {
        leftStart = w * 0.18f;
        rightWhip = w * 0.82f;
    }

    if (t < 0.42f) {
        // Phase 1: aerodynamic bullet swoosh along the taskbar!
        float p = EaseInOutCubic(t / 0.42f);
        float bx;
        float dir;
        if (p < 0.58f) {
            // Fast whip from taskbar icon sideways out to right-hand flank
            float q = EaseOutCubic(p / 0.58f);
            bx = startX + (rightWhip - startX) * q;
            dir = 1.0f;
        } else {
            // Razor-fast bullet reverse straight to bottom-center above taskbar!
            float q = EaseInOutCubic((p - 0.58f) / 0.42f);
            bx = rightWhip + (midX - rightWhip) * q;
            dir = -1.0f;
        }
        float by = railY - std::sin(p * 3.14159f) * 14.0f * g_dpiScale;
        float speed = std::sin(p * 3.14159f);
        float streakLen = (95.0f + 165.0f * speed) * g_dpiScale;
        float coreH = (10.0f + 6.0f * (1.0f - speed * 0.35f)) * g_dpiScale;

        // Tapered translucent vapor/bullet tail behind the projectile
        for (int i = 5; i >= 1; i--) {
            float f = i / 5.0f;
            float tailX = bx - dir * streakLen * f * 0.88f;
            float tailW = streakLen * f * 0.42f;
            float tailH = coreH * (1.0f - f * 0.58f);
            g_dropBrush->SetColor(D2D1::ColorF(g_colors.accent.r,
                                               g_colors.accent.g,
                                               g_colors.accent.b,
                                               (1.0f - f) * 0.32f));
            g_dropRt->FillRoundedRectangle(
                D2D1::RoundedRect(
                    D2D1::RectF(tailX - tailW * 0.5f, by - tailH * 0.5f,
                                tailX + tailW * 0.5f, by + tailH * 0.5f),
                    tailH * 0.5f, tailH * 0.5f),
                g_dropBrush.Get());
        }

        // Sharp white-hot inner speed line
        g_dropBrush->SetColor(D2D1::ColorF(1, 1, 1, 0.72f * (0.4f + speed * 0.6f)));
        g_dropRt->DrawLine(D2D1::Point2F(bx - dir * streakLen * 0.62f, by),
                           D2D1::Point2F(bx, by), g_dropBrush.Get(),
                           2.6f * g_dpiScale);

        // Glowing aerodynamic bullet nose + mini aurora emblem
        float glowR = 26.0f * g_dpiScale;
        g_dropBrush->SetColor(D2D1::ColorF(g_colors.accent.r, g_colors.accent.g,
                                           g_colors.accent.b, 0.34f));
        g_dropRt->FillEllipse(
            D2D1::Ellipse(D2D1::Point2F(bx, by), glowR * 1.45f, glowR * 0.85f),
            g_dropBrush.Get());

        DrawMiniAuroraEmblem(g_dropRt.Get(), g_dropBrush.Get(), bx, by,
                             15.0f * g_dpiScale, 0.98f);
    } else if (t < 0.58f) {
        // Phase 2: brief pause near the taskbar — shimmering charge pulse!
        float p = (t - 0.42f) / 0.16f;
        float pulse = 1.0f + 0.24f * std::sin(p * 3.14159f);
        float ringR = (20.0f + 42.0f * p) * g_dpiScale;

        g_dropBrush->SetColor(D2D1::ColorF(g_colors.accent.r, g_colors.accent.g,
                                           g_colors.accent.b,
                                           (1.0f - p) * 0.65f));
        g_dropRt->DrawEllipse(
            D2D1::Ellipse(D2D1::Point2F(midX, railY), ringR, ringR),
            g_dropBrush.Get(), 2.4f * g_dpiScale);

        g_dropBrush->SetColor(D2D1::ColorF(g_colors.accent.r, g_colors.accent.g,
                                           g_colors.accent.b, 0.28f));
        g_dropRt->FillEllipse(
            D2D1::Ellipse(D2D1::Point2F(midX, railY), 28.0f * g_dpiScale * pulse,
                          28.0f * g_dpiScale * pulse),
            g_dropBrush.Get());

        DrawMiniAuroraEmblem(g_dropRt.Get(), g_dropBrush.Get(), midX, railY,
                             16.5f * g_dpiScale * pulse, 1.0f);
    } else {
        // Phase 3: rockets straight up & pops open into the frosted menu!
        float p = (t - 0.58f) / 0.42f;
        float rise = EaseOutCubic(std::min(1.0f, p * 1.15f));
        float cy = railY + (midY - railY) * rise;
        float m = EaseOutBack(p);
        float mc = std::clamp(m, 0.0f, 1.06f);

        float curW = (44.0f * g_dpiScale) + (targetW - 44.0f * g_dpiScale) * mc;
        float curH = (44.0f * g_dpiScale) + (targetH - 44.0f * g_dpiScale) * mc;
        float rad = (22.0f * (1.0f - std::min(1.0f, m)) +
                     g_settings.cornerRadius * std::min(1.0f, m)) *
                    g_dpiScale;

        D2D1_RECT_F card = D2D1::RectF(midX - curW * 0.5f, cy - curH * 0.5f,
                                       midX + curW * 0.5f, cy + curH * 0.5f);

        // Soft pop shockwave ring at center
        float rr = (34.0f + p * 190.0f) * g_dpiScale;
        g_dropBrush->SetColor(D2D1::ColorF(g_colors.accent.r, g_colors.accent.g,
                                           g_colors.accent.b,
                                           (1.0f - p) * 0.34f));
        g_dropRt->DrawEllipse(
            D2D1::Ellipse(D2D1::Point2F(midX, cy), rr, rr), g_dropBrush.Get(),
            2.0f * g_dpiScale);

        D2D1_COLOR_F bg = g_colors.backdropTint;
        bg.a = std::min(0.90f, bg.a + 0.08f);
        g_dropBrush->SetColor(bg);
        g_dropRt->FillRoundedRectangle(D2D1::RoundedRect(card, rad, rad),
                                       g_dropBrush.Get());
        g_dropBrush->SetColor(g_colors.specularTop);
        g_dropRt->DrawRoundedRectangle(D2D1::RoundedRect(card, rad, rad),
                                       g_dropBrush.Get(), 1.6f * g_dpiScale);
    }
}

void RenderTaskbarHopFrame(float t,
                           float startX,
                           float startY,
                           float midX,
                           float midY,
                           float targetW,
                           float targetH) {
    // 2 cm = ~75.6 DIPs at 96 DPI
    float hopDist = 75.6f * g_dpiScale;
    float hopY = startY - hopDist;

    if (t < 0.44f) {
        // Phase 1: aesthetic icon launches smoothly upward just ~2 cm above taskbar!
        float p = EaseOutBack(t / 0.44f);
        float cy = startY - hopDist * p;
        float speed = std::sin(std::clamp(t / 0.44f, 0.0f, 1.0f) * 3.14159f);
        float half = (16.5f + 2.5f * speed) * g_dpiScale;

        // Soft glowing trail right underneath the hopping icon
        g_dropBrush->SetColor(D2D1::ColorF(g_colors.accent.r, g_colors.accent.g,
                                           g_colors.accent.b, 0.28f * speed));
        g_dropRt->FillRoundedRectangle(
            D2D1::RoundedRect(D2D1::RectF(startX - 8.0f * g_dpiScale, cy,
                                          startX + 8.0f * g_dpiScale, startY),
                              8.0f * g_dpiScale, 8.0f * g_dpiScale),
            g_dropBrush.Get());

        DrawMiniAuroraEmblem(g_dropRt.Get(), g_dropBrush.Get(), startX, cy, half,
                             1.0f);
    } else if (t < 0.58f) {
        // Phase 2: crisp micro-hold 2 cm above the taskbar with shimmering halo ring
        float p = (t - 0.44f) / 0.14f;
        float pulse = 1.0f + 0.16f * std::sin(p * 3.14159f);
        float ringR = (22.0f + 26.0f * p) * g_dpiScale;
        g_dropBrush->SetColor(D2D1::ColorF(g_colors.accent.r, g_colors.accent.g,
                                           g_colors.accent.b,
                                           (1.0f - p) * 0.58f));
        g_dropRt->DrawEllipse(D2D1::Ellipse(D2D1::Point2F(startX, hopY), ringR,
                                            ringR),
                              g_dropBrush.Get(), 2.0f * g_dpiScale);
        DrawMiniAuroraEmblem(g_dropRt.Get(), g_dropBrush.Get(), startX, hopY,
                             17.0f * g_dpiScale * pulse, 1.0f);
    } else {
        // Phase 3: pops smoothly straight out of that 2cm hover spot into the drawer!
        float p = (t - 0.58f) / 0.42f;
        float e = EaseOutBack(p);
        float ec = std::clamp(e, 0.0f, 1.05f);
        float cx = startX + (midX - startX) * EaseOutCubic(p);
        float cy = hopY + (midY - hopY) * EaseOutCubic(p);
        float curW = (38.0f * g_dpiScale) + (targetW - 38.0f * g_dpiScale) * ec;
        float curH = (38.0f * g_dpiScale) + (targetH - 38.0f * g_dpiScale) * ec;
        float rad = (19.0f * (1.0f - std::min(1.0f, e)) +
                     g_settings.cornerRadius * std::min(1.0f, e)) *
                    g_dpiScale;

        D2D1_RECT_F card = D2D1::RectF(cx - curW * 0.5f, cy - curH * 0.5f,
                                       cx + curW * 0.5f, cy + curH * 0.5f);
        D2D1_COLOR_F bg = g_colors.backdropTint;
        bg.a = std::min(0.90f, bg.a + 0.08f);
        g_dropBrush->SetColor(bg);
        g_dropRt->FillRoundedRectangle(D2D1::RoundedRect(card, rad, rad),
                                       g_dropBrush.Get());
        g_dropBrush->SetColor(g_colors.specularTop);
        g_dropRt->DrawRoundedRectangle(D2D1::RoundedRect(card, rad, rad),
                                       g_dropBrush.Get(), 1.6f * g_dpiScale);
    }
}

void RenderWaterDropFrame() {
    if (!g_dropHwnd || (!g_playingDropOpen && !g_playingDropClose)) return;
    int w = g_dropMonitorRect.right - g_dropMonitorRect.left;
    int h = g_dropMonitorRect.bottom - g_dropMonitorRect.top;
    if (!EnsureDropSurface(w, h)) return;

    float t = std::clamp(g_dropProgress, 0.0f, 1.0f);
    if (g_playingDropClose) t = 1.0f - t;

    float startX = (float)(g_launchAnchorPx.x - g_dropMonitorRect.left);
    float startY = (float)(g_launchAnchorPx.y - g_dropMonitorRect.top);
    float midX = (float)((g_drawerTargetRect.left + g_drawerTargetRect.right) / 2 -
                         g_dropMonitorRect.left);
    float midY = (float)((g_drawerTargetRect.top + g_drawerTargetRect.bottom) / 2 -
                         g_dropMonitorRect.top);
    float targetW = (float)(g_drawerTargetRect.right - g_drawerTargetRect.left);
    float targetH = (float)(g_drawerTargetRect.bottom - g_drawerTargetRect.top);

    RECT bindRc{0, 0, w, h};
    g_dropRt->BindDC(g_dropMemDc, &bindRc);
    g_dropRt->BeginDraw();
    g_dropRt->Clear(D2D1::ColorF(0, 0, 0, 0));

    if (g_settings.openAnim == OpenAnimStyle::TaskbarHop) {
        RenderTaskbarHopFrame(t, startX, startY, midX, midY, targetW, targetH);
    } else if (g_settings.openAnim == OpenAnimStyle::BulletSwoosh) {
        RenderBulletSwooshFrame(t, w, h, startX, startY, midX, midY, targetW,
                                targetH);
    } else if (t < 0.44f) {
        // Stage 1: glossy water droplet leaps up from the taskbar pill to center!
        float p = EaseOutCubic(t / 0.44f);
        float cx = startX + (midX - startX) * EaseInOutCubic(p);
        float cy = startY + (midY - startY) * p;
        float stretch = 1.0f + 0.85f * std::sin(p * 3.14159f);
        float rx = (18.0f + 16.0f * p) * g_dpiScale / std::sqrt(stretch);
        float ry = (18.0f + 16.0f * p) * g_dpiScale * stretch;

        if (p < 0.72f) {
            float tp = p * 0.55f;
            float tx = startX + (midX - startX) * EaseInOutCubic(tp);
            float ty = startY + (midY - startY) * tp;
            float tr = (12.0f * (1.0f - p / 0.72f)) * g_dpiScale;
            g_dropBrush->SetColor(D2D1::ColorF(g_colors.accent.r,
                                               g_colors.accent.g,
                                               g_colors.accent.b, 0.52f));
            g_dropRt->FillEllipse(D2D1::Ellipse(D2D1::Point2F(tx, ty), tr * 0.85f,
                                                tr * 1.3f),
                                  g_dropBrush.Get());
        }

        g_dropBrush->SetColor(D2D1::ColorF(g_colors.accent.r, g_colors.accent.g,
                                           g_colors.accent.b, 0.25f));
        g_dropRt->FillEllipse(
            D2D1::Ellipse(D2D1::Point2F(cx, cy), rx * 1.55f, ry * 1.55f),
            g_dropBrush.Get());

        D2D1_COLOR_F body = D2D1::ColorF(
            g_colors.backdropTint.r * 0.6f + g_colors.accent.r * 0.4f,
            g_colors.backdropTint.g * 0.6f + g_colors.accent.g * 0.4f,
            g_colors.backdropTint.b * 0.6f + g_colors.accent.b * 0.4f, 0.88f);
        g_dropBrush->SetColor(body);
        g_dropRt->FillEllipse(D2D1::Ellipse(D2D1::Point2F(cx, cy), rx, ry),
                              g_dropBrush.Get());

        g_dropBrush->SetColor(D2D1::ColorF(1, 1, 1, 0.78f));
        g_dropRt->FillEllipse(
            D2D1::Ellipse(D2D1::Point2F(cx - rx * 0.30f, cy - ry * 0.34f),
                          rx * 0.30f, ry * 0.18f),
            g_dropBrush.Get());
        g_dropBrush->SetColor(D2D1::ColorF(1, 1, 1, 0.38f));
        g_dropRt->DrawEllipse(D2D1::Ellipse(D2D1::Point2F(cx, cy), rx, ry),
                              g_dropBrush.Get(), 1.5f * g_dpiScale);
    } else {
        float m = EaseOutBack((t - 0.44f) / 0.56f);
        float mClamped = std::clamp(m, 0.0f, 1.06f);
        float curW = (62.0f * g_dpiScale) + (targetW - 62.0f * g_dpiScale) * mClamped;
        float curH = (62.0f * g_dpiScale) + (targetH - 62.0f * g_dpiScale) * mClamped;
        float rad = (31.0f * (1.0f - std::min(1.0f, m)) +
                     g_settings.cornerRadius * std::min(1.0f, m)) *
                    g_dpiScale;

        D2D1_RECT_F card = D2D1::RectF(midX - curW * 0.5f, midY - curH * 0.5f,
                                       midX + curW * 0.5f, midY + curH * 0.5f);

        float rip = (t - 0.44f) / 0.56f;
        float rr = (36.0f + rip * 165.0f) * g_dpiScale;
        g_dropBrush->SetColor(D2D1::ColorF(g_colors.accent.r, g_colors.accent.g,
                                           g_colors.accent.b,
                                           (1.0f - rip) * 0.38f));
        g_dropRt->DrawEllipse(D2D1::Ellipse(D2D1::Point2F(midX, midY), rr, rr),
                              g_dropBrush.Get(), 2.2f * g_dpiScale);

        D2D1_COLOR_F bg = g_colors.backdropTint;
        bg.a = std::min(0.88f, bg.a + 0.08f);
        g_dropBrush->SetColor(bg);
        g_dropRt->FillRoundedRectangle(D2D1::RoundedRect(card, rad, rad),
                                       g_dropBrush.Get());

        g_dropBrush->SetColor(g_colors.specularTop);
        g_dropRt->DrawRoundedRectangle(D2D1::RoundedRect(card, rad, rad),
                                       g_dropBrush.Get(), 1.6f * g_dpiScale);
    }

    g_dropRt->EndDraw();

    POINT srcPt{0, 0};
    POINT dstPt{g_dropMonitorRect.left, g_dropMonitorRect.top};
    SIZE winSz{w, h};
    BLENDFUNCTION bf{AC_SRC_OVER, 0, 255, AC_SRC_ALPHA};
    UpdateLayeredWindow(g_dropHwnd, nullptr, &dstPt, &winSz, g_dropMemDc,
                        &srcPt, 0, &bf, ULW_ALPHA);
}

// ============================================================================
// Main Drawer Layout Metrics & Rendering
// ============================================================================

struct LayoutMetrics {
    float w = 0, h = 0;
    float sideW = 0;
    float contentRight = 0;
    float padX = 28.0f;
    float topBarY = 16.0f;
    float topBarH = 38.0f;
    float gridTop = 76.0f;
    float gridBottom = 0.0f;
    float gridLeft = 28.0f;
    float gridRight = 0.0f;
    float cellW = 0.0f;
    float cellH = 0.0f;
    float iconSz = 56.0f;
    float dotsY = 0.0f;
    float dockTop = 0.0f;
    float dockH = 0.0f;
    D2D1_RECT_F dockRect{};
    D2D1_RECT_F sideRect{};
    D2D1_RECT_F bulkBarRect{};
};

LayoutMetrics ComputeMetrics() {
    LayoutMetrics m;
    m.w = g_winW / g_dpiScale;
    m.h = g_winH / g_dpiScale;
    // Organize & Themes is now a floating popup overlay — never shifts or shrinks the grid!
    m.sideW = 0.0f;
    m.contentRight = m.w;
    m.iconSz = (float)g_settings.iconSize;
    m.padX = (g_settings.drawerStyle == DrawerStyle::Fullscreen) ? 40.0f : 18.0f;
    m.topBarY = (g_settings.drawerStyle == DrawerStyle::Fullscreen) ? 24.0f : 14.0f;
    m.topBarH = 38.0f;

    float bulkReserve = g_multiSelectMode ? 44.0f : 0.0f;
    m.gridTop = m.topBarY + m.topBarH + 12.0f + bulkReserve;

    float dockReserve = g_settings.showDock ? (m.iconSz + 40.0f) : 0.0f;
    float dotsReserve = 28.0f;
    m.gridLeft = m.padX;
    m.gridRight = m.contentRight - m.padX;
    m.gridBottom = m.h - 16.0f - dockReserve - dotsReserve;
    m.dotsY = m.gridBottom + 14.0f;

    if (g_multiSelectMode) {
        m.bulkBarRect = D2D1::RectF(m.padX, m.topBarY + m.topBarH + 10.0f,
                                    m.contentRight - m.padX,
                                    m.topBarY + m.topBarH + 46.0f);
    }

    if (g_settings.showDock) {
        m.dockH = m.iconSz + 24.0f;
        m.dockTop = m.h - 14.0f - m.dockH;
        float maxDockW = std::max(160.0f, m.contentRight - m.padX * 2.0f);
        float slotW = m.iconSz + 26.0f;
        int displayCount = std::max(1, (int)g_dock.size());
        float dockW = std::clamp(displayCount * slotW + 30.0f,
                                 std::min(maxDockW, 200.0f), maxDockW);
        float dockLeft = (m.contentRight - dockW) * 0.5f;
        m.dockRect = D2D1::RectF(dockLeft, m.dockTop, dockLeft + dockW,
                                 m.dockTop + m.dockH);
    }

    if (g_sideTab != SidePanelTab::None) {
        float pw = std::min(m.w - 32.0f, 300.0f);
        float maxTop = m.topBarY + m.topBarH + 8.0f;
        float maxPh = std::max(200.0f, m.h - maxTop - 16.0f);
        float desiredPh = (g_sideTab == SidePanelTab::Organize) ? 356.0f : 440.0f;
        float ph = std::min(maxPh, desiredPh);
        float left = std::max(16.0f, m.w - pw - 16.0f);
        m.sideRect = D2D1::RectF(left, maxTop, left + pw, maxTop + ph);
    }

    float availW = std::max(120.0f, m.gridRight - m.gridLeft);
    float availH = std::max(120.0f, m.gridBottom - m.gridTop);
    float desiredCellW = (float)g_settings.iconSize + 20.0f + g_settings.horizGap;
    float desiredCellH = (float)g_settings.iconSize +
                         (g_settings.showLabels ? 24.0f : 8.0f) + g_settings.iconSpacing;
    m.cellW = std::min(availW / g_settings.columns, desiredCellW);
    m.cellH = std::min(availH / g_settings.rows, desiredCellH);
    // Center the tighter grid neatly inside the drawer
    float totalGridW = m.cellW * g_settings.columns;
    float totalGridH = m.cellH * g_settings.rows;
    m.gridLeft = m.gridLeft + (availW - totalGridW) * 0.5f;
    m.gridRight = m.gridLeft + totalGridW;
    m.gridTop = m.gridTop + (availH - totalGridH) * 0.35f;
    m.gridBottom = m.gridTop + totalGridH;
    return m;
}

void FillRoundRect(const D2D1_RECT_F& r, float radius, const D2D1_COLOR_F& c) {
    g_brush->SetColor(c);
    g_rt->FillRoundedRectangle(D2D1::RoundedRect(r, radius, radius),
                               g_brush.Get());
}

void StrokeRoundRect(const D2D1_RECT_F& r,
                     float radius,
                     const D2D1_COLOR_F& c,
                     float stroke = 1.0f) {
    g_brush->SetColor(c);
    g_rt->DrawRoundedRectangle(D2D1::RoundedRect(r, radius, radius),
                               g_brush.Get(), stroke);
}

void DrawGlassCard(const D2D1_RECT_F& r, float radius, const D2D1_COLOR_F& bg) {
    FillRoundRect(r, radius, bg);
    StrokeRoundRect(r, radius, g_colors.panelBorder, 1.0f);
    // macOS Liquid Glass top specular edge highlight
    g_brush->SetColor(g_colors.specularTop);
    g_rt->DrawLine(D2D1::Point2F(r.left + radius * 0.7f, r.top + 0.8f),
                   D2D1::Point2F(r.right - radius * 0.7f, r.top + 0.8f),
                   g_brush.Get(), 1.1f);
}

void DrawTextBox(const std::wstring& text,
                 const D2D1_RECT_F& r,
                 IDWriteTextFormat* fmt,
                 const D2D1_COLOR_F& c,
                 bool noWrap = false) {
    if (!fmt || text.empty()) return;
    if (noWrap) fmt->SetWordWrapping(DWRITE_WORD_WRAPPING_NO_WRAP);
    g_brush->SetColor(c);
    g_rt->DrawTextW(text.c_str(), (UINT32)text.size(), fmt, r, g_brush.Get(),
                    D2D1_DRAW_TEXT_OPTIONS_CLIP);
    if (noWrap) fmt->SetWordWrapping(DWRITE_WORD_WRAPPING_WRAP);
}

void DrawAppIconOrPlaceholder(const AppItem* app,
                              const D2D1_RECT_F& iconRect,
                              float radius = 12.0f) {
    if (app && app->icon) {
        g_rt->DrawBitmap(app->icon.Get(), iconRect, 1.0f,
                         D2D1_BITMAP_INTERPOLATION_MODE_LINEAR);
        return;
    }
    uint32_t hash = 2166136261u;
    if (app) {
        for (wchar_t ch : app->displayName) {
            hash ^= ch;
            hash *= 16777619u;
        }
    }
    static constexpr uint32_t palette[] = {
        0x3B82F6, 0x8B5CF6, 0xEC4899, 0x10B981, 0xF59E0B, 0x06B6D4, 0x6366F1};
    FillRoundRect(iconRect, radius,
                  HexColor(palette[hash % ARRAYSIZE(palette)], 0.92f));
    if (app && !app->displayName.empty()) {
        std::wstring initial(1, (wchar_t)std::towupper(app->displayName[0]));
        DrawTextBox(initial, iconRect, g_fmtTitle.Get(),
                    D2D1::ColorF(1, 1, 1, 0.96f), true);
    }
}

void DrawFolderPreviewIcon(const FolderItem& folder,
                           const D2D1_RECT_F& iconRect) {
    float sz = iconRect.right - iconRect.left;
    float radius = sz * 0.25f;
    DrawGlassCard(iconRect, radius, g_colors.folderBg);

    float pad = sz * 0.14f;
    float gap = sz * 0.08f;
    float mini = (sz - pad * 2.0f - gap) * 0.5f;
    for (int i = 0; i < 4 && i < (int)folder.appIds.size(); i++) {
        int col = i % 2, row = i / 2;
        D2D1_RECT_F mr = D2D1::RectF(iconRect.left + pad + col * (mini + gap),
                                     iconRect.top + pad + row * (mini + gap),
                                     iconRect.left + pad + col * (mini + gap) + mini,
                                     iconRect.top + pad + row * (mini + gap) + mini);
        auto it = g_apps.find(folder.appIds[i]);
        DrawAppIconOrPlaceholder(it != g_apps.end() ? &it->second : nullptr, mr,
                                 mini * 0.24f);
    }
    if (folder.appIds.size() > 4) {
        float bw = std::max(18.0f, sz * 0.34f);
        float bh = std::max(15.0f, sz * 0.26f);
        D2D1_RECT_F br = D2D1::RectF(iconRect.right - bw * 0.72f,
                                     iconRect.bottom - bh * 0.72f,
                                     iconRect.right + bw * 0.28f,
                                     iconRect.bottom + bh * 0.28f);
        FillRoundRect(br, bh * 0.5f, g_colors.accent);
        DrawTextBox(std::to_wstring(folder.appIds.size()), br, g_fmtSmall.Get(),
                    HexColor(0x0B0E14, 1.0f), true);
    }
}

// Smooth iOS 27 radial fly-in:
//   1. Center -> ALL sides in every 360° direction (pure radial wave + soft micro-stagger)
//   2. Each app smoothly glides from outside -> inside into its exact slot
void ComputeCascadeTransform(float itemCx,
                             float itemCy,
                             int staggerIdx,
                             float& outScale,
                             float& outShiftX,
                             float& outShiftY,
                             float& outAlpha) {
    if (!g_settings.iosCascade || g_settings.openAnim == OpenAnimStyle::None) {
        outScale = 1.0f;
        outShiftX = 0.0f;
        outShiftY = 0.0f;
        outAlpha = 1.0f;
        return;
    }

    float dx = itemCx - g_cascadeCenterX;
    float dy = itemCy - g_cascadeCenterY;
    float dist = std::sqrt(dx * dx + dy * dy);
    float normDist =
        std::clamp(dist / std::max(120.0f, g_cascadeMaxDist), 0.0f, 1.0f);

    // Pure smooth center -> all sides radial spread with subtle per-icon separation
    float micro = ((staggerIdx * 29) % 7) * 0.009f;
    float delay = normDist * 0.30f + micro;
    float localT = (g_cascadeTime - delay) / 0.62f;

    float ux = (dist > 1.0f) ? (dx / dist) : 0.0f;
    float uy = (dist > 1.0f) ? (dy / dist) : -1.0f;
    float push = 42.0f + normDist * 112.0f;

    if (localT <= 0.0f) {
        outAlpha = 0.0f;
        outScale = 1.30f;
        outShiftX = ux * push;
        outShiftY = uy * push;
        return;
    }
    if (localT >= 1.0f) {
        outScale = 1.0f;
        outShiftX = 0.0f;
        outShiftY = 0.0f;
        outAlpha = 1.0f;
        return;
    }

    float e = EaseOutSmoothSpring(localT);
    float inv = 1.0f - e;
    outShiftX = ux * push * inv;
    outShiftY = uy * push * inv;
    outScale = 1.0f + 0.30f * inv;
    // Silky smooth fade-in using smoothstep (no harsh pop)
    float aT = std::clamp(localT * 1.9f, 0.0f, 1.0f);
    outAlpha = aT * aT * (3.0f - 2.0f * aT);
}

void DrawTile(const SlotItem& slot,
              const D2D1_RECT_F& cellRect,
              float iconSz,
              bool showLabel,
              bool hovered,
              bool dropTarget,
              bool mergeHighlight,
              bool jiggle,
              double jiggleSeed,
              int staggerIdx,
              bool showHideBadge,
              HitTarget::Kind hideKind,
              int hitIndex,
              int hitSubIndex,
              bool recordHits,
              bool isDraggingThis = false,
              float extraScale = 1.0f) {
    if (isDraggingThis) return;

    float cx = (cellRect.left + cellRect.right) * 0.5f;
    float topPad =
        showLabel ? std::max(6.0f, (cellRect.bottom - cellRect.top - iconSz - 32.0f) * 0.36f)
                  : (cellRect.bottom - cellRect.top - iconSz) * 0.5f;
    float iconLeft = cx - iconSz * 0.5f;
    float iconTop = cellRect.top + std::max(4.0f, topPad);
    D2D1_RECT_F iconRect =
        D2D1::RectF(iconLeft, iconTop, iconLeft + iconSz, iconTop + iconSz);

    float casScale = 1.0f, casShiftX = 0.0f, casShiftY = 0.0f, casAlpha = 1.0f;
    ComputeCascadeTransform(cx, iconTop + iconSz * 0.5f, staggerIdx, casScale,
                            casShiftX, casShiftY, casAlpha);
    if (casAlpha <= 0.01f) return;

    float scale = casScale * extraScale;
    if (hovered && !jiggle && extraScale == 1.0f) scale *= 1.07f;
    if (mergeHighlight) scale *= 1.13f;
    float angle = jiggle ? (float)std::sin(g_jigglePhase * 11.5 + jiggleSeed) * 2.0f : 0.0f;

    bool pushedLayer = false;
    if (casAlpha < 0.99f) {
        g_rt->PushLayer(D2D1::LayerParameters(D2D1::InfiniteRect(), nullptr,
                                              D2D1_ANTIALIAS_MODE_PER_PRIMITIVE,
                                              D2D1::IdentityMatrix(), casAlpha),
                        nullptr);
        pushedLayer = true;
    }

    D2D1::Matrix3x2F oldXf;
    g_rt->GetTransform(&oldXf);
    D2D1_POINT_2F iconCenter = D2D1::Point2F(cx, iconTop + iconSz * 0.5f);
    g_rt->SetTransform(D2D1::Matrix3x2F::Scale(scale, scale, iconCenter) *
                       D2D1::Matrix3x2F::Rotation(angle, iconCenter) *
                       D2D1::Matrix3x2F::Translation(casShiftX, casShiftY) *
                       oldXf);

    bool isSelected = !slot.isFolder && g_selectedAppIds.count(slot.id) != 0;
    float iconRad = slot.isFolder ? (iconSz * 0.25f) : (iconSz * 0.21f);
    // Selection / hover / drop effect hugs ONLY the icon squircle — never its surroundings or label!
    if (isSelected || dropTarget) {
        D2D1_RECT_F ring = D2D1::RectF(iconRect.left - 3.0f, iconRect.top - 3.0f,
                                       iconRect.right + 3.0f, iconRect.bottom + 3.0f);
        StrokeRoundRect(ring, iconRad + 3.0f, g_colors.accent, 2.0f);
    } else if (hovered && !jiggle) {
        D2D1_RECT_F glow = D2D1::RectF(iconRect.left - 2.0f, iconRect.top - 2.0f,
                                       iconRect.right + 2.0f, iconRect.bottom + 2.0f);
        StrokeRoundRect(glow, iconRad + 2.0f,
                        D2D1::ColorF(1.0f, 1.0f, 1.0f, g_colors.isDark ? 0.28f : 0.45f),
                        1.2f);
    }
    if (mergeHighlight) {
        D2D1_RECT_F ring = D2D1::RectF(iconRect.left - 5.0f, iconRect.top - 5.0f,
                                       iconRect.right + 5.0f, iconRect.bottom + 5.0f);
        FillRoundRect(ring, iconRad + 5.0f, g_colors.accentSoft);
        StrokeRoundRect(ring, iconRad + 5.0f, g_colors.accent, 2.0f);
    }

    std::wstring label;
    if (slot.isFolder) {
        auto it = g_folders.find(slot.id);
        if (it != g_folders.end()) {
            DrawFolderPreviewIcon(it->second, iconRect);
            label = it->second.name;
        }
    } else {
        auto it = g_apps.find(slot.id);
        if (it != g_apps.end()) {
            DrawAppIconOrPlaceholder(&it->second, iconRect, iconSz * 0.21f);
            label = it->second.displayName;
        }
    }

    // Jiggle mode hide badge
    if (showHideBadge && !slot.isFolder && !g_multiSelectMode) {
        float bs = 20.0f;
        D2D1_RECT_F br = D2D1::RectF(iconRect.left - 6.0f, iconRect.top - 6.0f,
                                     iconRect.left - 6.0f + bs,
                                     iconRect.top - 6.0f + bs);
        FillRoundRect(br, bs * 0.5f, g_colors.badgeBg);
        DrawTextBox(L"\x2212", br, g_fmtBadge.Get(), g_colors.badgeFg, true);
        if (recordHits) {
            g_hitTargets.push_back({hideKind, hitIndex, hitSubIndex, slot.id, br});
        }
    }

    // Multi-select checkmark badge (Organize mode!)
    if (g_multiSelectMode && !slot.isFolder) {
        float bs = 20.0f;
        D2D1_RECT_F br = D2D1::RectF(iconRect.right - 13.0f, iconRect.top - 6.0f,
                                     iconRect.right - 13.0f + bs,
                                     iconRect.top - 6.0f + bs);
        FillRoundRect(br, bs * 0.5f,
                      isSelected ? g_colors.accent : g_colors.folderPopupBg);
        StrokeRoundRect(br, bs * 0.5f,
                        isSelected ? g_colors.accent : g_colors.textMuted, 1.4f);
        if (isSelected) {
            DrawTextBox(L"\x2713", br, g_fmtBadge.Get(), HexColor(0x0B0E14, 1.0f),
                        true);
        }
    }

    g_rt->SetTransform(oldXf);

    if (showLabel && !label.empty()) {
        D2D1_RECT_F tr =
            D2D1::RectF(cellRect.left + 4.0f + casShiftX,
                        iconRect.bottom + 5.0f + casShiftY,
                        cellRect.right - 4.0f + casShiftX,
                        cellRect.bottom - 2.0f + casShiftY);
        DrawTextBox(label, tr, g_fmtLabel.Get(), g_colors.text, false);
    }

    if (pushedLayer) g_rt->PopLayer();
}

void DrawTopBar(const LayoutMetrics& m) {
    float y = m.topBarY;
    float h = m.topBarH;

    // Left icon-only segmented switcher: Home (house) | Categories (Start grid) [| Hidden]
    float tabX = m.padX;
    auto drawIconTab = [&](const std::wstring& glyph, ViewMode mode,
                           HitTarget::Kind kind, float width) {
        D2D1_RECT_F r = D2D1::RectF(tabX, y + 3.0f, tabX + width, y + h - 3.0f);
        bool active = (g_viewMode == mode && g_searchText.empty());
        bool hov = (g_hovered.kind == kind);
        if (active) {
            FillRoundRect(r, 10.0f, g_colors.accentSoft);
            StrokeRoundRect(r, 10.0f, g_colors.accent, 1.0f);
        } else if (hov) {
            FillRoundRect(r, 10.0f, g_colors.surfaceHover);
        }
        DrawTextBox(glyph, r, g_fmtIcon.Get(),
                    active ? g_colors.accent : g_colors.textMuted, true);
        g_hitTargets.push_back({kind, -1, -1, L"", r});
        tabX += width + 4.0f;
    };

    float iconTabW = 36.0f;
    bool showHidden = !g_hiddenAppIds.empty() || g_viewMode == ViewMode::Hidden;
    int tabCount = showHidden ? 3 : 2;
    float segRight = m.padX + tabCount * iconTabW + (tabCount - 1) * 4.0f + 3.0f;
    FillRoundRect(D2D1::RectF(m.padX - 3.0f, y, segRight, y + h), 12.0f,
                  g_colors.surface);

    drawIconTab(L"\xE80F", ViewMode::Home, HitTarget::TabHome, iconTabW);        // Home icon
    drawIconTab(L"\xE80A", ViewMode::Categories, HitTarget::TabCats, iconTabW);  // Windows Start-style grid icon
    if (showHidden) {
        drawIconTab(L"\xED1A", ViewMode::Hidden, HitTarget::TabHidden, iconTabW); // Hidden eye-off icon
    }

    // Right action controls: Close, Organize (popup with Themes inside!), Refresh
    float rx = m.contentRight - m.padX;
    auto drawBtn = [&](const std::wstring& glyph, const std::wstring& text,
                       HitTarget::Kind kind, bool active, float width) {
        D2D1_RECT_F r = D2D1::RectF(rx - width, y + 2.0f, rx, y + h - 2.0f);
        bool hov = (g_hovered.kind == kind);
        FillRoundRect(r, 11.0f,
                      active ? g_colors.accent
                             : (hov ? g_colors.surfaceHover : g_colors.surface));
        if (!text.empty()) {
            DrawTextBox(text, r, g_fmtBold.Get(),
                        active ? HexColor(0x0B0E14, 1.0f) : g_colors.text, true);
        } else {
            DrawTextBox(glyph, r, g_fmtIcon.Get(),
                        active ? HexColor(0x0B0E14, 1.0f) : g_colors.text, true);
        }
        g_hitTargets.push_back({kind, -1, -1, L"", r});
        rx -= width + 6.0f;
    };

    drawBtn(L"\xE711", L"", HitTarget::BtnClose, false, 32.0f);
    drawBtn(L"", L"Organize", HitTarget::BtnOrganize,
            g_sideTab != SidePanelTab::None, 78.0f);
    drawBtn(L"\xE72C", L"", HitTarget::BtnRefresh, false, 32.0f);

    // Search bar centered in remaining gap
    float searchLeft = segRight + 10.0f;
    float searchRight = rx - 6.0f;
    if (searchRight - searchLeft > 80.0f) {
        float w = std::min(300.0f, searchRight - searchLeft);
        float cx = (searchLeft + searchRight) * 0.5f;
        D2D1_RECT_F sr = D2D1::RectF(cx - w * 0.5f, y + 1.0f, cx + w * 0.5f,
                                     y + h - 1.0f);
        FillRoundRect(sr, 18.0f, g_colors.searchBg);
        StrokeRoundRect(sr, 18.0f,
                        g_searchFocused ? g_colors.accent : g_colors.panelBorder,
                        g_searchFocused ? 1.5f : 1.0f);
        g_hitTargets.push_back({HitTarget::SearchBox, -1, -1, L"", sr});

        DrawTextBox(L"\xE721", D2D1::RectF(sr.left + 8.0f, sr.top, sr.left + 30.0f, sr.bottom),
                    g_fmtIcon.Get(), g_colors.textMuted, true);
        float textRight = sr.right - (g_searchText.empty() ? 12.0f : 28.0f);
        D2D1_RECT_F tr = D2D1::RectF(sr.left + 32.0f, sr.top, textRight, sr.bottom);
        if (g_searchText.empty()) {
            DrawTextBox(L"Search apps or categories...", tr, g_fmtBody.Get(),
                        g_colors.textMuted, true);
        } else {
            std::wstring shown = g_searchText;
            if (g_searchFocused && g_caretVisible) shown.push_back(L'|');
            DrawTextBox(shown, tr, g_fmtBody.Get(), g_colors.text, true);
            D2D1_RECT_F clr = D2D1::RectF(sr.right - 26.0f, sr.top + 5.0f,
                                          sr.right - 4.0f, sr.bottom - 5.0f);
            DrawTextBox(L"\xE711", clr, g_fmtSmall.Get(), g_colors.textMuted, true);
            g_hitTargets.push_back({HitTarget::SearchClear, -1, -1, L"", clr});
        }
    }
}

void DrawBulkSelectionBar(const LayoutMetrics& m) {
    if (!g_multiSelectMode) return;
    D2D1_RECT_F bar = m.bulkBarRect;
    DrawGlassCard(bar, 12.0f, g_colors.accentSoft);
    StrokeRoundRect(bar, 12.0f, g_colors.accent, 1.0f);

    std::wstring label =
        std::to_wstring(g_selectedAppIds.size()) + L" selected";
    DrawTextBox(label, D2D1::RectF(bar.left + 12.0f, bar.top, bar.left + 110.0f, bar.bottom),
                g_fmtHeader.Get(), g_colors.text, true);

    float bx = bar.right - 8.0f;
    auto actBtn = [&](const std::wstring& txt, HitTarget::Kind kind,
                      bool accent = false, float width = 66.0f) {
        D2D1_RECT_F r = D2D1::RectF(bx - width, bar.top + 5.0f, bx, bar.bottom - 5.0f);
        bool hov = (g_hovered.kind == kind);
        FillRoundRect(r, 8.0f,
                      accent ? g_colors.accent
                             : (hov ? g_colors.surfaceHover : g_colors.surface));
        DrawTextBox(txt, r, g_fmtSmall.Get(),
                    accent ? HexColor(0x0B0E14, 1.0f) : g_colors.text, true);
        g_hitTargets.push_back({kind, -1, -1, L"", r});
        bx -= width + 6.0f;
    };

    actBtn(L"Done", HitTarget::BulkCancelBtn, true, 56.0f);
    if (!g_selectedAppIds.empty()) {
        actBtn(L"Hide", HitTarget::BulkHideBtn, false, 52.0f);
        actBtn(L"Folder", HitTarget::BulkFolderBtn, false, 60.0f);
        actBtn(L"Categorize", HitTarget::BulkCatBtn, false, 78.0f);
        if (g_selectedAppIds.size() == 1) {
            actBtn(L"Rename", HitTarget::BulkRenameBtn, false, 64.0f);
        }
        actBtn(L"Move", HitTarget::BulkMoveBtn, false, 54.0f);
    }
}

void DrawCategoriesView(const LayoutMetrics& m) {
    float left = m.padX;
    float right = m.contentRight - m.padX;
    float top = m.gridTop;
    float bottom = m.h - 20.0f;

    // Detail list when a category card is expanded
    if (!g_openCategory.empty()) {
        D2D1_RECT_F backR = D2D1::RectF(left, top, left + 96.0f, top + 30.0f);
        FillRoundRect(backR, 9.0f,
                      g_hovered.kind == HitTarget::CategoryBack
                          ? g_colors.surfaceHover
                          : g_colors.surface);
        DrawTextBox(L"\x2190  Categories", backR, g_fmtSmall.Get(),
                    g_colors.accent, true);
        g_hitTargets.push_back({HitTarget::CategoryBack, -1, -1, L"", backR});

        DrawTextBox(g_openCategory,
                    D2D1::RectF(left + 110.0f, top, right, top + 30.0f),
                    g_fmtHeader.Get(), g_colors.text, true);

        std::vector<std::wstring> catApps;
        for (const auto& aid : g_sortedAppIds) {
            if (g_apps[aid].category == g_openCategory) catApps.push_back(aid);
        }

        float listTop = top + 40.0f;
        int cols = std::max(3, g_settings.columns);
        float cellW = (right - left) / cols;
        float cellH = m.iconSz + 46.0f;
        int totalRows = ((int)catApps.size() + cols - 1) / cols;
        g_maxScrollY = std::max(0.0f, totalRows * cellH - (bottom - listTop));
        g_scrollY = std::clamp(g_scrollY, 0.0f, g_maxScrollY);

        g_rt->PushAxisAlignedClip(D2D1::RectF(left, listTop, right, bottom),
                                  D2D1_ANTIALIAS_MODE_PER_PRIMITIVE);
        for (size_t i = 0; i < catApps.size(); i++) {
            int col = (int)i % cols, row = (int)i / cols;
            D2D1_RECT_F cr =
                D2D1::RectF(left + col * cellW, listTop + row * cellH - g_scrollY,
                            left + (col + 1) * cellW,
                            listTop + (row + 1) * cellH - g_scrollY);
            SlotItem s{false, catApps[i]};
            bool hov = g_hovered.kind == HitTarget::AZItem &&
                       g_hovered.index == (int)i;
            DrawTile(s, cr, m.iconSz, true, hov, false, false, false, 0.0,
                     (int)i, false, HitTarget::None, (int)i, -1, false);
            g_hitTargets.push_back({HitTarget::AZItem, (int)i, -1, s.id, cr});
        }
        g_rt->PopAxisAlignedClip();
        return;
    }

    // iOS App Library Category Cards grid
    std::map<std::wstring, std::vector<std::wstring>> grouped;
    for (const auto& aid : g_sortedAppIds) {
        grouped[g_apps[aid].category].push_back(aid);
    }
    std::vector<std::wstring> presentCats;
    for (const wchar_t* c : kCategories) {
        if (!grouped[c].empty()) presentCats.push_back(c);
    }

    int cardCols = std::clamp((int)((right - left) / 185.0f), 2, 4);
    float gap = 14.0f;
    float cardW = (right - left - gap * (cardCols - 1)) / cardCols;
    float cardH = cardW * 0.96f;
    if (cardH > 205.0f) cardH = 205.0f;

    int totalRows = ((int)presentCats.size() + cardCols - 1) / cardCols;
    g_maxScrollY = std::max(
        0.0f, totalRows * (cardH + gap) - (bottom - top));
    g_scrollY = std::clamp(g_scrollY, 0.0f, g_maxScrollY);

    g_rt->PushAxisAlignedClip(D2D1::RectF(left, top, right, bottom),
                              D2D1_ANTIALIAS_MODE_PER_PRIMITIVE);
    for (size_t i = 0; i < presentCats.size(); i++) {
        int col = (int)i % cardCols, row = (int)i / cardCols;
        float x = left + col * (cardW + gap);
        float y = top + row * (cardH + gap) - g_scrollY;
        D2D1_RECT_F card = D2D1::RectF(x, y, x + cardW, y + cardH);

        float cs = 1.0f, cxOff = 0.0f, cyOff = 0.0f, cAlpha = 1.0f;
        D2D1_POINT_2F cc = D2D1::Point2F(x + cardW * 0.5f, y + cardH * 0.5f);
        ComputeCascadeTransform(cc.x, cc.y, (int)i, cs, cxOff, cyOff, cAlpha);
        if (cAlpha <= 0.01f) continue;

        bool pushed = false;
        if (cAlpha < 0.99f) {
            g_rt->PushLayer(D2D1::LayerParameters(D2D1::InfiniteRect(), nullptr,
                                                  D2D1_ANTIALIAS_MODE_PER_PRIMITIVE,
                                                  D2D1::IdentityMatrix(), cAlpha),
                            nullptr);
            pushed = true;
        }
        D2D1::Matrix3x2F oldXf;
        g_rt->GetTransform(&oldXf);
        g_rt->SetTransform(D2D1::Matrix3x2F::Scale(cs, cs, cc) *
                           D2D1::Matrix3x2F::Translation(cxOff, cyOff) * oldXf);

        bool hov = (g_hovered.kind == HitTarget::CategoryCard &&
                    g_hovered.index == (int)i);
        DrawGlassCard(card, (float)g_settings.cornerRadius,
                      hov ? g_colors.surfaceHover : g_colors.surface);

        const auto& apps = grouped[presentCats[i]];
        float iconAreaTop = y + 14.0f;
        float iconAreaH = cardH - 48.0f;
        float miniPad = 14.0f;
        float miniGap = 8.0f;
        float avail = std::min(cardW - miniPad * 2.0f, iconAreaH);
        float miniSz = (avail - miniGap) * 0.5f;
        float startX = x + (cardW - (miniSz * 2.0f + miniGap)) * 0.5f;
        float startY = iconAreaTop + (iconAreaH - (miniSz * 2.0f + miniGap)) * 0.5f;

        for (int k = 0; k < 4 && k < (int)apps.size(); k++) {
            int mc = k % 2, mr = k / 2;
            D2D1_RECT_F ir = D2D1::RectF(startX + mc * (miniSz + miniGap),
                                         startY + mr * (miniSz + miniGap),
                                         startX + mc * (miniSz + miniGap) + miniSz,
                                         startY + mr * (miniSz + miniGap) + miniSz);
            DrawAppIconOrPlaceholder(&g_apps[apps[k]], ir, miniSz * 0.22f);
        }

        // Category title + count badge
        std::wstring title = presentCats[i] + L"  (" +
                             std::to_wstring(apps.size()) + L")";
        DrawTextBox(title,
                    D2D1::RectF(x + 8.0f, card.bottom - 30.0f, x + cardW - 8.0f,
                                card.bottom - 6.0f),
                    g_fmtBold.Get(), g_colors.text, true);

        g_rt->SetTransform(oldXf);
        if (pushed) g_rt->PopLayer();
        g_hitTargets.push_back(
            {HitTarget::CategoryCard, (int)i, -1, presentCats[i], card});
    }
    g_rt->PopAxisAlignedClip();
}

void DrawAllListView(const LayoutMetrics& m, bool hiddenMode, bool byTypeMode) {
    const auto& list = hiddenMode ? g_hiddenAppIds : g_sortedAppIds;
    float left = m.padX;
    float top = m.gridTop;
    float bottom = m.h - 20.0f;
    float railW = (hiddenMode || byTypeMode) ? 0.0f : 22.0f;
    float right = m.contentRight - m.padX - (railW > 0 ? railW + 8.0f : 0.0f);

    if (list.empty()) {
        DrawTextBox(hiddenMode ? L"No hidden apps"
                               : (g_isLoading ? L"Loading installed apps..."
                                              : L"No apps found"),
                    D2D1::RectF(left, top + 60.0f, right, top + 110.0f),
                    g_fmtTitle.Get(), g_colors.textMuted, true);
        return;
    }

    int cols = std::max(3, g_settings.columns);
    float cellW = (right - left) / cols;
    float cellH = m.iconSz + 46.0f;
    float headerH = 26.0f;

    struct Group {
        std::wstring title;
        wchar_t letter;
        std::vector<int> indices;
    };
    std::vector<Group> groups;
    if (byTypeMode) {
        Group win32{L"Desktop Apps (Win32)", L'W', {}};
        Group store{L"Microsoft Store / UWP Apps", L'S', {}};
        for (int i = 0; i < (int)list.size(); i++) {
            if (g_apps[list[i]].isStoreApp)
                store.indices.push_back(i);
            else
                win32.indices.push_back(i);
        }
        if (!win32.indices.empty()) groups.push_back(std::move(win32));
        if (!store.indices.empty()) groups.push_back(std::move(store));
    } else {
        for (int i = 0; i < (int)list.size(); i++) {
            wchar_t ch = L'#';
            const auto& nm = g_apps[list[i]].displayName;
            if (!nm.empty() && std::iswalpha(nm[0])) {
                ch = (wchar_t)std::towupper(nm[0]);
            }
            if (groups.empty() || groups.back().letter != ch) {
                groups.push_back({std::wstring(1, ch), ch, {i}});
            } else {
                groups.back().indices.push_back(i);
            }
        }
    }

    g_azLetterY.clear();
    float yCursor = 0.0f;
    for (const auto& g : groups) {
        g_azLetterY[g.letter] = yCursor;
        int rows = ((int)g.indices.size() + cols - 1) / cols;
        yCursor += headerH + rows * cellH + 10.0f;
    }
    g_maxScrollY = std::max(0.0f, yCursor - (bottom - top));
    g_scrollY = std::clamp(g_scrollY, 0.0f, g_maxScrollY);

    g_rt->PushAxisAlignedClip(D2D1::RectF(left, top, right, bottom),
                              D2D1_ANTIALIAS_MODE_PER_PRIMITIVE);
    yCursor = top - g_scrollY;
    int stagger = 0;
    for (const auto& g : groups) {
        if (yCursor + headerH >= top && yCursor <= bottom) {
            DrawTextBox(g.title,
                        D2D1::RectF(left + 6.0f, yCursor, right, yCursor + headerH),
                        g_fmtHeader.Get(), g_colors.accent, true);
        }
        yCursor += headerH;
        for (size_t k = 0; k < g.indices.size(); k++) {
            int idx = g.indices[k];
            int col = (int)k % cols, row = (int)k / cols;
            float x = left + col * cellW;
            float y = yCursor + row * cellH;
            if (y + cellH >= top && y <= bottom) {
                D2D1_RECT_F cr = D2D1::RectF(x, y, x + cellW, y + cellH);
                const std::wstring& aid = list[idx];
                SlotItem s{false, aid};
                bool hov = (g_hovered.kind ==
                                (hiddenMode ? HitTarget::HiddenItem
                                            : HitTarget::AZItem) &&
                            g_hovered.index == idx);
                DrawTile(s, cr, m.iconSz, true, hov, false, false, false, 0.0,
                         stagger++, false, HitTarget::None, idx, -1, false);
                g_hitTargets.push_back(
                    {hiddenMode ? HitTarget::HiddenItem : HitTarget::AZItem,
                     idx, -1, aid, cr});
                if (hiddenMode) {
                    D2D1_RECT_F rb = D2D1::RectF(cr.right - 26.0f, cr.top + 4.0f,
                                                 cr.right - 6.0f, cr.top + 24.0f);
                    FillRoundRect(rb, 10.0f, g_colors.accent);
                    DrawTextBox(L"+", rb, g_fmtBadge.Get(),
                                HexColor(0x0B0E14, 1.0f), true);
                    g_hitTargets.push_back(
                        {HitTarget::HiddenRestoreBtn, idx, -1, aid, rb});
                }
            }
        }
        int rows = ((int)g.indices.size() + cols - 1) / cols;
        yCursor += rows * cellH + 10.0f;
    }
    g_rt->PopAxisAlignedClip();

    if (railW > 0 && !groups.empty()) {
        float railX = m.contentRight - m.padX - railW;
        float railTop = top + 6.0f;
        float railH = std::min(bottom - railTop - 6.0f, groups.size() * 17.0f);
        float step = railH / std::max<size_t>(1, groups.size());
        float startY = railTop + ((bottom - railTop - 6.0f) - railH) * 0.5f;
        FillRoundRect(D2D1::RectF(railX, startY - 4.0f, railX + railW,
                                  startY + railH + 4.0f),
                      railW * 0.5f, g_colors.surface);
        for (size_t i = 0; i < groups.size(); i++) {
            D2D1_RECT_F lr = D2D1::RectF(railX, startY + i * step, railX + railW,
                                         startY + (i + 1) * step);
            bool hov = g_hovered.kind == HitTarget::AZRailLetter &&
                       g_hovered.index == (int)groups[i].letter;
            if (hov) FillRoundRect(lr, 8.0f, g_colors.accentSoft);
            DrawTextBox(std::wstring(1, groups[i].letter), lr, g_fmtRail.Get(),
                        hov ? g_colors.accent : g_colors.textMuted, true);
            g_hitTargets.push_back(
                {HitTarget::AZRailLetter, (int)groups[i].letter, -1, L"", lr});
        }
    }
}

void DrawSearchView(const LayoutMetrics& m) {
    float left = m.padX, right = m.contentRight - m.padX;
    float top = m.gridTop, bottom = m.h - 20.0f;
    if (g_searchResults.empty()) {
        DrawTextBox(L"No matching apps found",
                    D2D1::RectF(left, top + 60.0f, right, top + 110.0f),
                    g_fmtTitle.Get(), g_colors.textMuted, true);
        return;
    }
    int cols = g_settings.columns;
    float cellW = (right - left) / cols;
    float cellH = m.iconSz + (g_settings.showLabels ? 46.0f : 22.0f);
    int totalRows = ((int)g_searchResults.size() + cols - 1) / cols;
    g_maxScrollY = std::max(0.0f, totalRows * cellH - (bottom - top));
    g_scrollY = std::clamp(g_scrollY, 0.0f, g_maxScrollY);

    g_rt->PushAxisAlignedClip(D2D1::RectF(left, top, right, bottom),
                              D2D1_ANTIALIAS_MODE_PER_PRIMITIVE);
    for (size_t i = 0; i < g_searchResults.size(); i++) {
        int col = (int)i % cols, row = (int)i / cols;
        float x = left + col * cellW, y = top + row * cellH - g_scrollY;
        if (y + cellH < top || y > bottom) continue;
        D2D1_RECT_F cr = D2D1::RectF(x, y, x + cellW, y + cellH);
        SlotItem s{false, g_searchResults[i]};
        bool hov = g_hovered.kind == HitTarget::AZItem &&
                   g_hovered.index == (int)i;
        DrawTile(s, cr, m.iconSz, g_settings.showLabels, hov, false, false,
                 false, 0.0, (int)i, false, HitTarget::None, (int)i, -1, false);
        g_hitTargets.push_back({HitTarget::AZItem, (int)i, -1, s.id, cr});
    }
    g_rt->PopAxisAlignedClip();
}

void DrawHomeView(const LayoutMetrics& m) {
    if (g_apps.empty()) {
        DrawTextBox(g_isLoading ? L"Loading installed apps..."
                                : L"No apps found",
                    D2D1::RectF(m.gridLeft, m.gridTop + 80.0f, m.gridRight,
                                m.gridTop + 130.0f),
                    g_fmtTitle.Get(), g_colors.textMuted, true);
    }

    float pageW = m.contentRight;
    g_rt->PushAxisAlignedClip(
        D2D1::RectF(0.0f, m.gridTop - 8.0f, m.contentRight, m.gridBottom + 8.0f),
        D2D1_ANTIALIAS_MODE_PER_PRIMITIVE);

    float swipeOffset =
        (g_drag.active && g_drag.source == DragSource::SwipePage)
            ? g_drag.swipeDeltaX
            : 0.0f;

    for (int p = 0; p < (int)g_pages.size(); p++) {
        float offsetX = (p - g_pageAnimPos) * pageW + swipeOffset;
        if (std::abs(offsetX) > pageW * 1.05f) continue;

        const auto& page = g_pages[p];
        bool isActivePage = (p == g_currentPage);
        for (size_t i = 0; i < page.items.size(); i++) {
            int col = (int)i % g_settings.columns;
            int row = (int)i / g_settings.columns;
            float x = m.gridLeft + offsetX + col * m.cellW;
            float y = m.gridTop + row * m.cellH;
            D2D1_RECT_F cr = D2D1::RectF(x, y, x + m.cellW, y + m.cellH);

            bool isDragged = g_drag.active &&
                             g_drag.source == DragSource::HomePage &&
                             g_drag.sourcePage == p &&
                             g_drag.sourceIndex == (int)i;
            bool isHov = isActivePage && g_openFolderId.empty() &&
                         ((g_hovered.kind == HitTarget::AppSlot ||
                           g_hovered.kind == HitTarget::FolderSlot) &&
                          g_hovered.index == (int)i);
            bool isDrop = g_drag.active && isActivePage &&
                          g_drag.hoverSlotIndex == (int)i &&
                          !g_drag.hoverMergeFolder && !g_drag.hoverDock &&
                          g_openFolderId.empty();
            bool isMerge = g_drag.active && isActivePage &&
                           g_drag.hoverSlotIndex == (int)i &&
                           g_drag.hoverMergeFolder && !g_drag.hoverDock &&
                           g_openFolderId.empty();

            DrawTile(page.items[i], cr, m.iconSz, g_settings.showLabels, isHov,
                     isDrop, isMerge, g_editMode, (p * 37.0 + i * 1.73),
                     col + row * 2, g_editMode, HitTarget::HideBadge, (int)i, p,
                     isActivePage && g_openFolderId.empty(), isDragged);

            if (isActivePage && g_openFolderId.empty()) {
                g_hitTargets.push_back(
                    {page.items[i].isFolder ? HitTarget::FolderSlot
                                            : HitTarget::AppSlot,
                     (int)i, p, page.items[i].id, cr});
            }
        }
    }
    g_rt->PopAxisAlignedClip();

    // Page indicator dots
    int pageCount = std::max(1, (int)g_pages.size());
    float dotGap = 16.0f;
    float dx0 = m.contentRight * 0.5f - (pageCount - 1) * dotGap * 0.5f;
    for (int p = 0; p < pageCount; p++) {
        float cx = dx0 + p * dotGap;
        float r = (p == g_currentPage) ? 4.5f : 3.2f;
        g_brush->SetColor(p == g_currentPage ? g_colors.accent
                                             : g_colors.textMuted);
        g_rt->FillEllipse(D2D1::Ellipse(D2D1::Point2F(cx, m.dotsY), r, r),
                          g_brush.Get());
        g_hitTargets.push_back({HitTarget::PageDot, p, -1, L"",
                                D2D1::RectF(cx - 8.0f, m.dotsY - 10.0f,
                                            cx + 8.0f, m.dotsY + 10.0f)});
    }

    // macOS Glass Dock with Hover Magnification!
    if (g_settings.showDock) {
        DrawGlassCard(m.dockRect, (float)g_settings.cornerRadius, g_colors.dockBg);
        if (g_drag.active && g_drag.hoverDock) {
            StrokeRoundRect(m.dockRect, (float)g_settings.cornerRadius,
                            g_colors.accent, 1.8f);
        }

        if (g_dock.empty()) {
            DrawTextBox(g_drag.active ? L"Drop here to pin"
                                      : L"Drag apps here to pin to Dock",
                        m.dockRect, g_fmtSmall.Get(), g_colors.textMuted, true);
        } else {
            float slotW = (m.dockRect.right - m.dockRect.left - 24.0f) /
                          std::max<size_t>(1, g_dock.size());
            float dockIconSz = m.iconSz * 0.90f;
            float mx = g_mousePt.x / g_dpiScale;
            float my = g_mousePt.y / g_dpiScale;
            bool overDock = PtInRectF(m.dockRect, mx, my);

            for (size_t i = 0; i < g_dock.size(); i++) {
                float sx = m.dockRect.left + 12.0f + i * slotW;
                D2D1_RECT_F cr = D2D1::RectF(sx, m.dockRect.top + 4.0f,
                                             sx + slotW, m.dockRect.bottom - 4.0f);
                float mag = 1.0f;
                if (g_settings.dockMagnification && overDock &&
                    g_openFolderId.empty()) {
                    float dist = std::abs(mx - (sx + slotW * 0.5f));
                    mag = 1.0f + 0.28f * std::exp(-(dist * dist) / (70.0f * 70.0f));
                }
                bool isDragged = g_drag.active &&
                                 g_drag.source == DragSource::Dock &&
                                 g_drag.sourceIndex == (int)i;
                bool isDrop = g_drag.active && g_drag.hoverDock &&
                              g_drag.hoverDockIndex == (int)i;
                DrawTile(g_dock[i], cr, dockIconSz, false, false, isDrop, false,
                         g_editMode, 100.0 + i * 2.1, (int)i, false,
                         HitTarget::None, (int)i, -1, false, isDragged, mag);
                if (g_openFolderId.empty()) {
                    g_hitTargets.push_back(
                        {HitTarget::DockSlot, (int)i, -1, g_dock[i].id, cr});
                }
            }
        }
    }
}

void DrawRightSidePanel(const LayoutMetrics& m) {
    if (g_sideTab == SidePanelTab::None && g_sidePanelAnim <= 0.01f) return;

    float p = EaseOutBack(g_sidePanelAnim);
    float a = EaseOutCubic(g_sidePanelAnim);

    // Subtle click-outside backdrop to dismiss popup cleanly
    g_brush->SetColor(D2D1::ColorF(0, 0, 0, 0.18f * a));
    g_rt->FillRectangle(D2D1::RectF(0, 0, m.w, m.h), g_brush.Get());
    g_hitTargets.push_back({HitTarget::SideClose, -1, -1, L"",
                            D2D1::RectF(0, 0, m.w, m.h)});

    // Authentic iOS 27 Liquid Glass floating sheet (strictly inside drawer bounds!)
    D2D1_RECT_F sr = m.sideRect;
    D2D1_POINT_2F anchor = D2D1::Point2F(sr.right - 28.0f, sr.top + 8.0f);
    D2D1::Matrix3x2F oldXf;
    g_rt->GetTransform(&oldXf);
    float sc = 0.88f + 0.12f * std::clamp(p, 0.0f, 1.04f);
    g_rt->SetTransform(D2D1::Matrix3x2F::Scale(sc, sc, anchor) * oldXf);

    // Soft ambient shadow + 26px liquid-glass rounded shell
    FillRoundRect(D2D1::RectF(sr.left + 2.0f, sr.top + 8.0f, sr.right + 2.0f,
                              sr.bottom + 8.0f),
                  26.0f, D2D1::ColorF(0, 0, 0, g_colors.isDark ? 0.34f : 0.14f));
    DrawGlassCard(sr, 26.0f, g_colors.folderPopupBg);
    StrokeRoundRect(D2D1::RectF(sr.left + 1.2f, sr.top + 1.2f, sr.right - 1.2f,
                                sr.bottom - 1.2f),
                    24.8f, D2D1::ColorF(1, 1, 1, g_colors.isDark ? 0.10f : 0.45f),
                    0.8f);
    g_hitTargets.push_back({HitTarget::SidePanelCard, -1, -1, L"", sr});

    float x = sr.left + 14.0f;
    float r = sr.right - 14.0f;
    float y = sr.top + 14.0f;

    // iOS 27 raised capsule segmented control: Organize | Themes + circular close
    float segRight = r - 34.0f;
    float segW = segRight - x;
    D2D1_RECT_F segTrack = D2D1::RectF(x, y, segRight, y + 32.0f);
    FillRoundRect(segTrack, 16.0f, g_colors.surfaceHover);
    float halfSeg = (segW - 6.0f) * 0.5f;
    D2D1_RECT_F t1 = D2D1::RectF(x + 3.0f, y + 3.0f, x + 3.0f + halfSeg, y + 29.0f);
    D2D1_RECT_F t2 = D2D1::RectF(t1.right + 0.0f, y + 3.0f, segRight - 3.0f, y + 29.0f);

    auto activeCapBg = g_colors.isDark ? HexColor(0xFFFFFF, 0.22f)
                                       : HexColor(0xFFFFFF, 0.94f);
    if (g_sideTab == SidePanelTab::Organize) {
        FillRoundRect(t1, 13.0f, activeCapBg);
        DrawTextBox(L"Organize", t1, g_fmtBold.Get(), g_colors.text, true);
        DrawTextBox(L"Themes", t2, g_fmtSmall.Get(), g_colors.textMuted, true);
    } else {
        FillRoundRect(t2, 13.0f, activeCapBg);
        DrawTextBox(L"Organize", t1, g_fmtSmall.Get(), g_colors.textMuted, true);
        DrawTextBox(L"Themes", t2, g_fmtBold.Get(), g_colors.text, true);
    }
    g_hitTargets.push_back({HitTarget::SideTabOrganize, -1, -1, L"", t1});
    g_hitTargets.push_back({HitTarget::SideTabCustomize, -1, -1, L"", t2});

    // Circular iOS close button
    D2D1_RECT_F cl = D2D1::RectF(r - 28.0f, y + 2.0f, r, y + 30.0f);
    FillRoundRect(cl, 14.0f, g_colors.surfaceHover);
    DrawTextBox(L"\xE711", cl, g_fmtSmall.Get(), g_colors.textMuted, true);
    g_hitTargets.push_back({HitTarget::SideClose, -1, -1, L"", cl});
    y += 44.0f;

    float themeViewTop = y;
    float themeViewBottom = sr.bottom - 12.0f;
    float themeViewH = std::max(80.0f, themeViewBottom - themeViewTop);
    float themeContentStartY = themeViewTop;

    // Click any option row to reveal its direct-drag slider right underneath!
    auto drawAccordionSlider = [&](const std::wstring& label,
                                   const std::wstring& valText, float norm,
                                   HitTarget::Kind kind, int sliderIdx) {
        bool open = (g_expandedSlider == sliderIdx);
        bool dragging = (g_activeSlider == sliderIdx);
        D2D1_RECT_F rowR = D2D1::RectF(x, y, r, y + 26.0f);
        FillRoundRect(rowR, 8.0f,
                      open ? g_colors.accentSoft : g_colors.surface);
        if (open) StrokeRoundRect(rowR, 8.0f, g_colors.accent, 1.0f);
        DrawTextBox(label, D2D1::RectF(x + 10.0f, y, r - 64.0f, y + 26.0f),
                    g_fmtBody.Get(), open ? g_colors.accent : g_colors.text,
                    true);
        std::wstring valShown = valText + (open ? L"  \x25BE" : L"  \x25B8");
        DrawTextBox(valShown, D2D1::RectF(r - 68.0f, y, r - 8.0f, y + 26.0f),
                    g_fmtSmall.Get(), g_colors.textMuted, true);
        g_hitTargets.push_back(
            {HitTarget::SliderRowToggle, sliderIdx, -1, L"", rowR});
        y += 29.0f;

        if (open) {
            float sliderBottomRel =
                (y + 28.0f + g_themeScrollY) - themeContentStartY;
            if (g_autoScrollExpandedSlider) {
                if (sliderBottomRel - g_themeScrollY > themeViewH - 10.0f) {
                    g_themeScrollY =
                        std::max(0.0f, sliderBottomRel - themeViewH + 18.0f);
                }
                g_autoScrollExpandedSlider = false;
            }
            float clamped = std::clamp(norm, 0.0f, 1.0f);
            bool hov = (g_hovered.kind == kind) || dragging;
            D2D1_RECT_F track = D2D1::RectF(x + 6.0f, y + 4.0f, r - 6.0f, y + 16.0f);
            FillRoundRect(track, 6.0f, g_colors.surfaceHover);
            StrokeRoundRect(track, 6.0f, g_colors.panelBorder, 0.8f);
            float tw = track.right - track.left;
            D2D1_RECT_F fill =
                D2D1::RectF(track.left, track.top,
                            std::max(track.left + 12.0f, track.left + tw * clamped),
                            track.bottom);
            FillRoundRect(fill, 6.0f, g_colors.accent);
            float kx = track.left + 6.0f + (tw - 12.0f) * clamped;
            float kr = dragging ? 9.5f : (hov ? 8.5f : 7.5f);
            g_brush->SetColor(D2D1::ColorF(0, 0, 0, 0.28f));
            g_rt->FillEllipse(
                D2D1::Ellipse(D2D1::Point2F(kx, y + 11.2f), kr, kr),
                g_brush.Get());
            g_brush->SetColor(D2D1::ColorF(1, 1, 1, 0.98f));
            g_rt->FillEllipse(
                D2D1::Ellipse(D2D1::Point2F(kx, y + 10.0f), kr, kr),
                g_brush.Get());
            if (dragging) {
                g_brush->SetColor(g_colors.accent);
                g_rt->DrawEllipse(
                    D2D1::Ellipse(D2D1::Point2F(kx, y + 10.0f), kr + 1.5f, kr + 1.5f),
                    g_brush.Get(), 1.5f);
            }
            g_hitTargets.push_back(
                {kind, sliderIdx, -1, L"",
                 D2D1::RectF(track.left - 4.0f, y - 4.0f, track.right + 4.0f, y + 24.0f)});
            y += 26.0f;
        }
    };

    auto drawToggle = [&](const std::wstring& label, bool on,
                          HitTarget::Kind kind) {
        D2D1_RECT_F row = D2D1::RectF(x, y, r, y + 25.0f);
        DrawTextBox(label, D2D1::RectF(x, y, r - 48.0f, y + 25.0f),
                    g_fmtBody.Get(), g_colors.text, true);
        D2D1_RECT_F sw = D2D1::RectF(r - 38.0f, y + 3.0f, r, y + 22.0f);
        FillRoundRect(sw, 9.5f, on ? g_colors.accent : g_colors.surfaceHover);
        float kx = on ? (sw.right - 9.5f) : (sw.left + 9.5f);
        g_brush->SetColor(D2D1::ColorF(1, 1, 1, 0.96f));
        g_rt->FillEllipse(D2D1::Ellipse(D2D1::Point2F(kx, y + 12.5f), 7.0f, 7.0f),
                          g_brush.Get());
        g_hitTargets.push_back({kind, -1, -1, L"", row});
        y += 27.0f;
    };

    if (g_sideTab == SidePanelTab::Customize) {
        // Scrollable Themes viewport with a sleek draggable vertical scrollbar slider!
        float viewTop = y;
        float viewBottom = sr.bottom - 12.0f;
        float viewH = std::max(80.0f, viewBottom - viewTop);
        float origR = r;
        r = origR - 12.0f;
        float contentStartY = viewTop;
        y = viewTop - g_themeScrollY;

        g_rt->PushAxisAlignedClip(
            D2D1::RectF(sr.left + 2.0f, viewTop, sr.right - 2.0f, viewBottom),
            D2D1_ANTIALIAS_MODE_PER_PRIMITIVE);

        float gap = 5.0f;
        float cw = (r - x - gap * 2.0f) / 3.0f;
        for (int i = 0; i < (int)ARRAYSIZE(kThemes); i++) {
            int col = i % 3, row = i / 3;
            D2D1_RECT_F cr =
                D2D1::RectF(x + col * (cw + gap), y + row * 31.0f,
                            x + col * (cw + gap) + cw, y + row * 31.0f + 26.0f);
            bool active = (g_settings.themePreset == kThemes[i].id);
            FillRoundRect(cr, 8.0f, HexColor(kThemes[i].bgRgb, 0.94f));
            StrokeRoundRect(cr, 8.0f,
                            active ? g_colors.accent : g_colors.panelBorder,
                            active ? 2.0f : 1.0f);
            D2D1_COLOR_F txt = kThemes[i].isDark ? D2D1::ColorF(1, 1, 1, 0.92f)
                                                 : HexColor(0x14171F, 0.92f);
            std::wstring shortName = kThemes[i].label;
            size_t sp = shortName.find(L' ');
            if (sp != std::wstring::npos) shortName = shortName.substr(0, sp);
            DrawTextBox(shortName, cr, g_fmtSmall.Get(), txt, true);
            if (cr.bottom > viewTop && cr.top < viewBottom) {
                g_hitTargets.push_back(
                    {HitTarget::ThemeChip, i, -1, kThemes[i].id, cr});
            }
        }
        y += 3 * 31.0f + 6.0f;

        float swGap = 8.0f;
        float swSz = 22.0f;
        for (int i = 0; i < (int)ARRAYSIZE(kAccents); i++) {
            float sx = x + i * (swSz + swGap);
            D2D1_RECT_F br = D2D1::RectF(sx, y, sx + swSz, y + swSz);
            D2D1_COLOR_F c = (i == 0) ? GetSystemAccentColor(g_colors.isDark)
                                      : HexColor(kAccents[i].rgb, 1.0f);
            bool active = (g_settings.accentPreset == kAccents[i].id);
            FillRoundRect(br, swSz * 0.5f, c);
            if (active) {
                StrokeRoundRect(D2D1::RectF(br.left - 2, br.top - 2, br.right + 2,
                                            br.bottom + 2),
                                swSz * 0.5f + 2.0f, g_colors.text, 1.6f);
            }
            if (i == 0) {
                DrawTextBox(L"A", br, g_fmtSmall.Get(), HexColor(0x0B0E14, 1.0f),
                            true);
            }
            if (br.bottom > viewTop && br.top < viewBottom) {
                g_hitTargets.push_back(
                    {HitTarget::AccentSwatch, i, -1, kAccents[i].id, br});
            }
        }
        y += 30.0f;

        drawAccordionSlider(L"Opacity",
                            std::to_wstring(g_settings.glassOpacity) + L"%",
                            (g_settings.glassOpacity - 40.0f) / 56.0f,
                            HitTarget::SliderOpacity, 1);
        drawAccordionSlider(L"Radius",
                            std::to_wstring(g_settings.cornerRadius) + L"px",
                            (g_settings.cornerRadius - 8.0f) / 24.0f,
                            HitTarget::SliderRadius, 2);
        drawAccordionSlider(L"Icon Size",
                            std::to_wstring(g_settings.iconSize) + L"px",
                            (g_settings.iconSize - 36.0f) / 52.0f,
                            HitTarget::SliderIconSz, 3);
        drawAccordionSlider(L"Horizontal Gap",
                            std::to_wstring(g_settings.horizGap) + L"px",
                            g_settings.horizGap / 48.0f,
                            HitTarget::SliderHorizGap, 5);
        drawAccordionSlider(L"Icon Spacing",
                            std::to_wstring(g_settings.iconSpacing) + L"px",
                            g_settings.iconSpacing / 40.0f,
                            HitTarget::SliderIconSpace, 6);
        drawAccordionSlider(L"Columns",
                            std::to_wstring(g_settings.columns),
                            (g_settings.columns - 3.0f) / 7.0f,
                            HitTarget::SliderCols, 4);

        y += 4.0f;
        drawToggle(L"Show App Names", g_settings.showLabels,
                   HitTarget::ToggleLabels);
        drawToggle(L"iOS Fly-in Anim", g_settings.iosCascade,
                   HitTarget::ToggleCascade);

        float totalH = (y + g_themeScrollY) - contentStartY + 44.0f;
        g_themeMaxScrollY = std::max(0.0f, totalH - viewH);
        g_themeScrollY = std::clamp(g_themeScrollY, 0.0f, g_themeMaxScrollY);

        g_rt->PopAxisAlignedClip();

        // Filter out clipped hit targets above/below viewport
        g_hitTargets.erase(
            std::remove_if(g_hitTargets.begin(), g_hitTargets.end(),
                           [&](const HitTarget& ht) {
                               bool isThemeItem =
                                   (ht.kind == HitTarget::SliderRowToggle ||
                                    ht.kind == HitTarget::SliderOpacity ||
                                    ht.kind == HitTarget::SliderRadius ||
                                    ht.kind == HitTarget::SliderIconSz ||
                                    ht.kind == HitTarget::SliderHorizGap ||
                                    ht.kind == HitTarget::SliderIconSpace ||
                                    ht.kind == HitTarget::SliderCols ||
                                    ht.kind == HitTarget::ToggleLabels ||
                                    ht.kind == HitTarget::ToggleCascade);
                               return isThemeItem &&
                                      (ht.rect.bottom < viewTop ||
                                       ht.rect.top > viewBottom);
                           }),
            g_hitTargets.end());

        // Visible vertical scrollbar slider right along the Themes section edge!
        float trackL = origR - 5.0f;
        float trackR = origR + 2.0f;
        D2D1_RECT_F sbTrack = D2D1::RectF(trackL, viewTop, trackR, viewBottom);
        FillRoundRect(sbTrack, 3.5f, g_colors.surfaceHover);
        if (g_themeMaxScrollY > 1.0f) {
            float ratio = viewH / (viewH + g_themeMaxScrollY);
            float thumbH = std::max(34.0f, viewH * ratio);
            float thumbY = viewTop +
                           (viewH - thumbH) * (g_themeScrollY / g_themeMaxScrollY);
            D2D1_RECT_F thumb = D2D1::RectF(trackL, thumbY, trackR, thumbY + thumbH);
            FillRoundRect(thumb, 3.5f,
                          g_draggingThemeScroll ? g_colors.accent
                                                : g_colors.textMuted);
        }
        g_hitTargets.push_back(
            {HitTarget::ThemeScrollBar, -1, -1, L"",
             D2D1::RectF(trackL - 5.0f, viewTop, trackR + 5.0f, viewBottom)});
    } else if (g_sideTab == SidePanelTab::Organize) {
        // iOS 27 Inset Grouped List (single-line, hairline dividers, scrollable!)
        auto drawGroupRow = [&](const std::wstring& title, bool active,
                                bool lastRow, HitTarget::Kind kind,
                                bool isAccentText = false) {
            D2D1_RECT_F br = D2D1::RectF(x + 2.0f, y, r - 2.0f, y + 34.0f);
            bool hov = (g_hovered.kind == kind);
            if (hov) {
                FillRoundRect(D2D1::RectF(x + 4.0f, y + 2.0f, r - 4.0f, y + 32.0f),
                              10.0f, g_colors.surfaceHover);
            }
            DrawTextBox(title, D2D1::RectF(x + 14.0f, y, r - 34.0f, y + 34.0f),
                        active ? g_fmtBold.Get() : g_fmtBody.Get(),
                        isAccentText ? g_colors.accent : g_colors.text, true);
            DrawTextBox(active ? L"\x2713" : L"\x203A",
                        D2D1::RectF(r - 28.0f, y, r - 8.0f, y + 34.0f),
                        active ? g_fmtBold.Get() : g_fmtHeader.Get(),
                        active ? g_colors.accent : g_colors.textMuted, true);
            if (!lastRow) {
                g_brush->SetColor(D2D1::ColorF(
                    g_colors.isDark ? 1.0f : 0.0f,
                    g_colors.isDark ? 1.0f : 0.0f,
                    g_colors.isDark ? 1.0f : 0.0f, 0.08f));
                g_rt->DrawLine(D2D1::Point2F(x + 14.0f, y + 34.0f),
                               D2D1::Point2F(r - 12.0f, y + 34.0f),
                               g_brush.Get(), 0.8f);
            }
            g_hitTargets.push_back({kind, -1, -1, L"", br});
            y += 34.0f;
        };

        // Group 1: View / Sort
        D2D1_RECT_F g1 = D2D1::RectF(x, y, r, y + 34.0f * 3.0f);
        FillRoundRect(g1, 16.0f, g_colors.surface);
        drawGroupRow(L"Categories", g_viewMode == ViewMode::Categories, false,
                     HitTarget::SortCatBtn);
        drawGroupRow(L"Pages", g_viewMode == ViewMode::Home, false,
                     HitTarget::SortHomeBtn);
        drawGroupRow(L"Type", g_viewMode == ViewMode::ByType, true,
                     HitTarget::SortTypeBtn);
        y += 10.0f;

        // Group 2: Actions (Edit, Group, Hidden)
        int rows2 = g_hiddenAppIds.empty() ? 2 : 3;
        D2D1_RECT_F g2 = D2D1::RectF(x, y, r, y + 34.0f * rows2);
        FillRoundRect(g2, 16.0f, g_colors.surface);
        drawGroupRow(g_multiSelectMode ? L"Done" : L"Edit", g_multiSelectMode,
                     false, HitTarget::OrgSelectToggle);
        drawGroupRow(L"Group", false, g_hiddenAppIds.empty(),
                     HitTarget::BulkFolderBtn);
        if (!g_hiddenAppIds.empty()) {
            drawGroupRow(L"Hidden", g_viewMode == ViewMode::Hidden, true,
                         HitTarget::TabHidden);
        }
        y += 12.0f;

        // iOS 27 Capsule Primary Button + Subtle Reset
        D2D1_RECT_F autoR = D2D1::RectF(x, y, r, y + 36.0f);
        FillRoundRect(autoR, 18.0f, g_colors.accent);
        DrawTextBox(L"Auto-Group", autoR, g_fmtBold.Get(),
                    HexColor(0x0B0E14, 1.0f), true);
        g_hitTargets.push_back({HitTarget::OrgAutoBtn, -1, -1, L"", autoR});
        y += 42.0f;

        D2D1_RECT_F rstR = D2D1::RectF(x, y, r, y + 30.0f);
        FillRoundRect(rstR, 15.0f,
                      g_hovered.kind == HitTarget::OrgResetBtn
                          ? g_colors.surfaceHover
                          : g_colors.surface);
        DrawTextBox(L"Reset", rstR, g_fmtSmall.Get(), g_colors.textMuted, true);
        g_hitTargets.push_back({HitTarget::OrgResetBtn, -1, -1, L"", rstR});
    }
    g_rt->SetTransform(oldXf);
}

D2D1_RECT_F ComputeFolderPopupRect(const LayoutMetrics& m) {
    // Compact iOS-style floating folder card (does NOT cover the whole screen!)
    int count = 4;
    auto it = g_folders.find(g_openFolderId);
    if (it != g_folders.end()) count = std::max(2, (int)it->second.appIds.size());
    int cols = std::min(4, std::max(3, count));
    int rows = std::clamp((count + cols - 1) / cols, 1, 3);
    float cellH = m.iconSz + 40.0f;
    float fw = std::min(m.w - 84.0f, cols * (m.iconSz + 42.0f) + 44.0f);
    float fh = std::min(m.h - 120.0f, 76.0f + rows * cellH + 34.0f);

    float cx = m.w * 0.5f;
    float cy = m.h * 0.5f;
    return D2D1::RectF(cx - fw * 0.5f, cy - fh * 0.5f,
                       cx + fw * 0.5f, cy + fh * 0.5f);
}

void DrawFolderPopup(const LayoutMetrics& m) {
    if (g_openFolderId.empty()) return;
    auto it = g_folders.find(g_openFolderId);
    if (it == g_folders.end()) {
        g_openFolderId.clear();
        return;
    }
    const auto& folder = it->second;
    float p = EaseOutBack(g_folderProgress);
    float alpha = EaseOutCubic(g_folderProgress);

    // Subtle soft dim (does NOT black out the whole drawer!)
    g_brush->SetColor(D2D1::ColorF(0, 0, 0, 0.16f * alpha));
    g_rt->FillRectangle(D2D1::RectF(0, 0, m.w, m.h), g_brush.Get());
    g_hitTargets.push_back({HitTarget::FolderOverlayBg, -1, -1, folder.id,
                            D2D1::RectF(0, 0, m.w, m.h)});

    D2D1_RECT_F card = ComputeFolderPopupRect(m);
    D2D1_POINT_2F center = D2D1::Point2F((card.left + card.right) * 0.5f,
                                         (card.top + card.bottom) * 0.5f);
    // True iOS folder morph: expands straight out of the tapped folder icon!
    float ox = g_hasFolderOrigin ? (g_folderOriginPt.x - center.x) : 0.0f;
    float oy = g_hasFolderOrigin ? (g_folderOriginPt.y - center.y) : 0.0f;
    float inv = 1.0f - std::clamp(p, 0.0f, 1.06f);
    float sc = 0.24f + 0.76f * std::clamp(p, 0.0f, 1.06f);

    D2D1::Matrix3x2F oldXf;
    g_rt->GetTransform(&oldXf);
    g_rt->SetTransform(D2D1::Matrix3x2F::Scale(sc, sc, center) *
                       D2D1::Matrix3x2F::Translation(ox * inv, oy * inv) * oldXf);

    DrawGlassCard(card, (float)g_settings.cornerRadius + 4.0f,
                  g_colors.folderPopupBg);
    g_hitTargets.push_back({HitTarget::FolderPopupCard, -1, -1, folder.id, card});

    D2D1_RECT_F titleR = D2D1::RectF(card.left + 54.0f, card.top + 18.0f,
                                     card.right - 54.0f, card.top + 56.0f);
    if (g_renamingFolder) {
        FillRoundRect(titleR, 10.0f, g_colors.searchBg);
        StrokeRoundRect(titleR, 10.0f, g_colors.accent, 1.5f);
        std::wstring shown = g_renameBuffer;
        if (g_caretVisible) shown.push_back(L'|');
        DrawTextBox(shown.empty() ? L"|" : shown, titleR, g_fmtTitle.Get(),
                    g_colors.text, true);
    } else {
        if (g_hovered.kind == HitTarget::FolderTitle)
            FillRoundRect(titleR, 10.0f, g_colors.surfaceHover);
        DrawTextBox(folder.name, titleR, g_fmtTitle.Get(), g_colors.text, true);
    }
    g_hitTargets.push_back({HitTarget::FolderTitle, -1, -1, folder.id, titleR});

    D2D1_RECT_F closeR = D2D1::RectF(card.right - 46.0f, card.top + 20.0f,
                                     card.right - 14.0f, card.top + 52.0f);
    DrawTextBox(L"\xE711", closeR, g_fmtIcon.Get(), g_colors.textMuted, true);
    g_hitTargets.push_back({HitTarget::FolderClose, -1, -1, folder.id, closeR});

    float gl = card.left + 22.0f, gr = card.right - 22.0f;
    float gt = card.top + 70.0f, gb = card.bottom - 30.0f;
    int cols = 4;
    float cellW = (gr - gl) / cols;
    float cellH = m.iconSz + 42.0f;
    int totalRows = ((int)folder.appIds.size() + cols - 1) / cols;
    g_folderMaxScrollY = std::max(0.0f, totalRows * cellH - (gb - gt));
    g_folderScrollY = std::clamp(g_folderScrollY, 0.0f, g_folderMaxScrollY);

    g_rt->PushAxisAlignedClip(D2D1::RectF(gl, gt, gr, gb),
                              D2D1_ANTIALIAS_MODE_PER_PRIMITIVE);
    for (size_t i = 0; i < folder.appIds.size(); i++) {
        int col = (int)i % cols, row = (int)i / cols;
        float x = gl + col * cellW, y = gt + row * cellH - g_folderScrollY;
        if (y + cellH < gt || y > gb) continue;
        D2D1_RECT_F cr = D2D1::RectF(x, y, x + cellW, y + cellH);
        bool isDragged = g_drag.active &&
                         g_drag.source == DragSource::FolderPopup &&
                         g_drag.sourceIndex == (int)i;
        bool isHov = g_hovered.kind == HitTarget::FolderItem &&
                     g_hovered.index == (int)i;
        SlotItem s{false, folder.appIds[i]};
        DrawTile(s, cr, m.iconSz * 0.94f, true, isHov, false, false, g_editMode,
                 i * 1.9, (int)i, g_editMode, HitTarget::FolderHideBadge,
                 (int)i, -1, true, isDragged);
        g_hitTargets.push_back(
            {HitTarget::FolderItem, (int)i, -1, folder.appIds[i], cr});
    }
    g_rt->PopAxisAlignedClip();

    std::wstring hint = g_drag.active && g_drag.hoverOutsideFolder
                            ? L"Release to remove from folder"
                            : L"Click title to rename \x2022 Drag outside to remove";
    DrawTextBox(hint, D2D1::RectF(card.left + 16.0f, card.bottom - 24.0f,
                                  card.right - 16.0f, card.bottom - 4.0f),
                g_fmtSmall.Get(),
                g_drag.active && g_drag.hoverOutsideFolder ? g_colors.accent
                                                           : g_colors.textMuted,
                true);
    g_rt->SetTransform(oldXf);
}

void DrawAppRenameModal(const LayoutMetrics& m) {
    if (g_renamingAppId.empty()) return;
    g_brush->SetColor(D2D1::ColorF(0, 0, 0, 0.42f));
    g_rt->FillRectangle(D2D1::RectF(0, 0, m.w, m.h), g_brush.Get());

    D2D1_RECT_F card = D2D1::RectF(m.w * 0.5f - 180.0f, m.h * 0.5f - 68.0f,
                                   m.w * 0.5f + 180.0f, m.h * 0.5f + 68.0f);
    DrawGlassCard(card, 18.0f, g_colors.folderPopupBg);
    DrawTextBox(L"Rename App",
                D2D1::RectF(card.left + 18.0f, card.top + 14.0f,
                            card.right - 18.0f, card.top + 42.0f),
                g_fmtTitle.Get(), g_colors.text, true);

    D2D1_RECT_F inputR = D2D1::RectF(card.left + 22.0f, card.top + 52.0f,
                                     card.right - 22.0f, card.top + 90.0f);
    FillRoundRect(inputR, 10.0f, g_colors.searchBg);
    StrokeRoundRect(inputR, 10.0f, g_colors.accent, 1.5f);
    std::wstring shown = g_renameBuffer;
    if (g_caretVisible) shown.push_back(L'|');
    DrawTextBox(shown.empty() ? L"|" : shown, inputR, g_fmtTitle.Get(),
                g_colors.text, true);

    DrawTextBox(L"Press Enter to save \x2022 Esc to cancel",
                D2D1::RectF(card.left + 18.0f, card.bottom - 32.0f,
                            card.right - 18.0f, card.bottom - 10.0f),
                g_fmtSmall.Get(), g_colors.textMuted, true);
}

void DrawDraggedIcon(const LayoutMetrics& m) {
    if (!g_drag.active || g_drag.source == DragSource::SwipePage) return;
    float mx = g_drag.currPt.x / g_dpiScale;
    float my = g_drag.currPt.y / g_dpiScale;
    float sz = m.iconSz * 1.14f;
    D2D1_RECT_F r =
        D2D1::RectF(mx - sz * 0.5f, my - sz * 0.5f, mx + sz * 0.5f, my + sz * 0.5f);
    FillRoundRect(D2D1::RectF(r.left + 2, r.top + 8, r.right + 2, r.bottom + 8),
                  sz * 0.24f, g_colors.shadow);
    if (g_drag.item.isFolder) {
        auto it = g_folders.find(g_drag.item.id);
        if (it != g_folders.end()) DrawFolderPreviewIcon(it->second, r);
    } else {
        auto it = g_apps.find(g_drag.item.id);
        DrawAppIconOrPlaceholder(it != g_apps.end() ? &it->second : nullptr, r,
                                 sz * 0.21f);
    }
}

void Render() {
    if (!EnsureRenderTarget()) return;
    LayoutMetrics m = ComputeMetrics();
    g_cascadeCenterX = m.contentRight * 0.5f;
    g_cascadeCenterY = (m.gridTop + m.gridBottom) * 0.5f;
    float halfW = std::max(100.0f, (m.gridRight - m.gridLeft) * 0.5f);
    float halfH = std::max(100.0f, (m.gridBottom - m.gridTop) * 0.5f);
    g_cascadeMaxDist = std::sqrt(halfW * halfW + halfH * halfH);
    g_hitTargets.clear();

    g_rt->BeginDraw();
    g_rt->Clear(g_colors.backdropTint);

    float openEase = EaseOutCubic(g_openProgress);
    if (g_settings.openAnim != OpenAnimStyle::None && openEase < 0.999f) {
        float sc = (g_settings.openAnim == OpenAnimStyle::Genie)
                       ? (0.90f + 0.10f * openEase)
                       : (0.96f + 0.04f * openEase);
        g_rt->SetTransform(D2D1::Matrix3x2F::Scale(
            sc, sc, D2D1::Point2F(m.w * 0.5f, m.h * 0.5f)));
    } else {
        g_rt->SetTransform(D2D1::Matrix3x2F::Identity());
    }

    // macOS Liquid Glass border & top specular sheen
    if (g_settings.drawerStyle != DrawerStyle::Fullscreen) {
        StrokeRoundRect(D2D1::RectF(0.5f, 0.5f, m.w - 0.5f, m.h - 0.5f), 8.0f,
                        g_colors.panelBorder, 1.0f);
        g_brush->SetColor(g_colors.specularTop);
        g_rt->DrawLine(D2D1::Point2F(18.0f, 1.0f),
                       D2D1::Point2F(m.w - 18.0f, 1.0f), g_brush.Get(), 1.2f);
    }

    DrawTopBar(m);
    DrawBulkSelectionBar(m);

    if (!g_searchText.empty()) {
        DrawSearchView(m);
    } else if (g_viewMode == ViewMode::Categories) {
        DrawCategoriesView(m);
    } else if (g_viewMode == ViewMode::ByType) {
        DrawAllListView(m, false, true);
    } else if (g_viewMode == ViewMode::Hidden) {
        DrawAllListView(m, true, false);
    } else {
        DrawHomeView(m);
    }

    DrawRightSidePanel(m);
    if (!g_openFolderId.empty()) DrawFolderPopup(m);
    if (!g_renamingAppId.empty()) DrawAppRenameModal(m);
    DrawDraggedIcon(m);

    // Subtle toast notification (e.g., when external app links are dropped in!)
    if (!g_toastText.empty() && GetTickCount64() < g_toastUntil) {
        float tw = 280.0f;
        D2D1_RECT_F tr = D2D1::RectF(m.contentRight * 0.5f - tw * 0.5f,
                                     m.h - 68.0f,
                                     m.contentRight * 0.5f + tw * 0.5f,
                                     m.h - 36.0f);
        DrawGlassCard(tr, 16.0f, g_colors.folderPopupBg);
        StrokeRoundRect(tr, 16.0f, g_colors.accent, 1.2f);
        DrawTextBox(g_toastText, tr, g_fmtBold.Get(), g_colors.text, true);
    }

    g_rt->SetTransform(D2D1::Matrix3x2F::Identity());
    if (g_rt->EndDraw() == D2DERR_RECREATE_TARGET) DiscardRenderTarget();
}

void RenderPill() {
    if (!g_pillHwnd || !g_d2dFactory) return;
    RECT rc{};
    GetClientRect(g_pillHwnd, &rc);
    if (!g_pillRt) {
        UINT dpiX = 96, dpiY = 96;
        HMONITOR hMon = MonitorFromWindow(g_pillHwnd, MONITOR_DEFAULTTOPRIMARY);
        if (FAILED(GetDpiForMonitor(hMon, MDT_EFFECTIVE_DPI, &dpiX, &dpiY))) {
            dpiX = 96;
        }
        D2D1_RENDER_TARGET_PROPERTIES props = D2D1::RenderTargetProperties(
            D2D1_RENDER_TARGET_TYPE_DEFAULT,
            D2D1::PixelFormat(DXGI_FORMAT_B8G8R8A8_UNORM,
                              D2D1_ALPHA_MODE_PREMULTIPLIED),
            (float)dpiX, (float)dpiY);
        if (FAILED(g_d2dFactory->CreateHwndRenderTarget(
                props,
                D2D1::HwndRenderTargetProperties(
                    g_pillHwnd,
                    D2D1::SizeU(std::max<LONG>(1, rc.right - rc.left),
                                std::max<LONG>(1, rc.bottom - rc.top))),
                &g_pillRt))) {
            return;
        }
        g_pillRt->SetAntialiasMode(D2D1_ANTIALIAS_MODE_PER_PRIMITIVE);
        g_pillRt->CreateSolidColorBrush(D2D1::ColorF(1, 1, 1, 1), &g_pillBrush);
    }

    // Render sleek aesthetic aurora glass squircle app-drawer taskbar icon!
    float sz = 44.0f;
    float cx = sz * 0.5f, cy = sz * 0.5f;
    float half = g_pillPressed ? 16.0f : (g_pillHovered ? 18.5f : 17.5f);

    g_pillRt->BeginDraw();
    D2D1_COLOR_F bg = g_colors.isDark
                          ? HexColor(g_pillHovered ? 0x262B3B : 0x161923, 0.90f)
                          : HexColor(g_pillHovered ? 0xFFFFFF : 0xEEF1F8, 0.94f);
    g_pillRt->Clear(bg);

    // Soft outer aura when open or hovered
    if (g_isOpen || g_pillHovered) {
        g_pillBrush->SetColor(D2D1::ColorF(g_colors.accent.r, g_colors.accent.g,
                                           g_colors.accent.b,
                                           g_isOpen ? 0.34f : 0.20f));
        g_pillRt->FillEllipse(D2D1::Ellipse(D2D1::Point2F(cx, cy), 20.5f, 20.5f),
                              g_pillBrush.Get());
    }

    DrawMiniAuroraEmblem(g_pillRt.Get(), g_pillBrush.Get(), cx, cy, half * 0.78f,
                         1.0f);

    // Tiny active dot indicator under icon when drawer is open (macOS style!)
    if (g_isOpen) {
        g_pillBrush->SetColor(g_colors.accent);
        g_pillRt->FillEllipse(D2D1::Ellipse(D2D1::Point2F(cx, sz - 4.0f), 2.2f, 2.2f),
                              g_pillBrush.Get());
    }

    if (g_pillRt->EndDraw() == D2DERR_RECREATE_TARGET) {
        g_pillBrush.Reset();
        g_pillRt.Reset();
    }
}

// ============================================================================
// Hit Testing & Animation Control
// ============================================================================

HitTarget HitTest(POINT ptPx) {
    float x = ptPx.x / g_dpiScale;
    float y = ptPx.y / g_dpiScale;
    for (int i = (int)g_hitTargets.size() - 1; i >= 0; i--) {
        if (PtInRectF(g_hitTargets[i].rect, x, y)) return g_hitTargets[i];
    }
    return {};
}

void UpdateAnimationTimer() {
    if (!g_hwnd) return;
    float targetSide = (g_sideTab != SidePanelTab::None) ? 1.0f : 0.0f;
    bool needAnim =
        g_playingDropOpen || g_playingDropClose ||
        (g_visible &&
         (g_editMode ||
          std::abs(g_pageAnimPos - g_currentPage) > 0.002f ||
          std::abs(g_sidePanelAnim - targetSide) > 0.004f ||
          (g_isOpen && g_openProgress < 0.999f) ||
          (!g_isOpen && g_openProgress > 0.001f) ||
          (g_settings.iosCascade && g_cascadeTime < 1.12f) ||
          (!g_openFolderId.empty() && g_folderProgress < 0.999f)));
    if (needAnim)
        SetTimer(g_hwnd, TIMER_ANIM, 16, nullptr);
    else
        KillTimer(g_hwnd, TIMER_ANIM);
}

void ResizeDrawerToCurrentSettings() {
    if (!g_hwnd) return;
    int x, y, w, h;
    ComputeDrawerBounds(x, y, w, h);
    g_winW = w;
    g_winH = h;
    if (g_visible) {
        SetWindowPos(g_hwnd, HWND_TOPMOST, x, y, w, h, SWP_SHOWWINDOW);
    } else {
        SetWindowPos(g_hwnd, HWND_TOPMOST, x, y, w, h, SWP_NOACTIVATE);
    }
    if (g_rt) {
        g_rt->SetDpi(96.0f * g_dpiScale, 96.0f * g_dpiScale);
        g_rt->Resize(D2D1::SizeU((UINT)w, (UINT)h));
    }
}

void OpenDrawer() {
    if (!g_hwnd) return;
    UpdateThemeColors();
    ApplyWindowDwmStyle(g_hwnd,
                        g_settings.drawerStyle != DrawerStyle::Fullscreen);
    int x, y, w, h;
    ComputeDrawerBounds(x, y, w, h);
    g_winW = w;
    g_winH = h;
    if (g_rt) {
        g_rt->SetDpi(96.0f * g_dpiScale, 96.0f * g_dpiScale);
        g_rt->Resize(D2D1::SizeU((UINT)w, (UINT)h));
    }

    g_isOpen = true;
    g_playingDropClose = false;
    g_pageAnimPos = (float)g_currentPage;
    g_cascadeTime = 0.0f;
    g_lastTick = GetTickCount64();

    // Launch directly & smoothly with NO stop/pause before popping!
    g_playingDropOpen = false;
    g_visible = true;
    g_openProgress =
        (g_settings.openAnim == OpenAnimStyle::None) ? 1.0f : 0.0f;
    SetWindowPos(g_hwnd, HWND_TOPMOST, x, y, w, h, SWP_SHOWWINDOW);
    SetForegroundWindow(g_hwnd);
    SetFocus(g_hwnd);

    SetTimer(g_hwnd, TIMER_CARET, 530, nullptr);
    UpdateAnimationTimer();
    if (g_settings.autoSyncApps && !g_isLoading &&
        (GetTickCount64() - g_lastRefreshTick > 20000)) {
        StartAppReload();
    }
    if (g_pillHwnd) InvalidateRect(g_pillHwnd, nullptr, FALSE);
}

void CloseDrawer() {
    if (!g_hwnd) return;
    g_isOpen = false;
    g_renamingFolder = false;
    g_renamingAppId.clear();
    g_openFolderId.clear();
    g_drag = {};
    KillTimer(g_hwnd, TIMER_LONGPRESS);
    KillTimer(g_hwnd, TIMER_PAGEFLIP);
    KillTimer(g_hwnd, TIMER_CARET);

    if ((g_settings.openAnim == OpenAnimStyle::TaskbarHop ||
         g_settings.openAnim == OpenAnimStyle::WaterDrop ||
         g_settings.openAnim == OpenAnimStyle::BulletSwoosh) &&
        g_dropHwnd && g_visible) {
        g_visible = false;
        ShowWindow(g_hwnd, SW_HIDE);
        g_playingDropOpen = false;
        g_playingDropClose = true;
        g_dropProgress = 0.0f;
        g_lastTick = GetTickCount64();
        ShowWindow(g_dropHwnd, SW_SHOWNOACTIVATE);
        RenderWaterDropFrame();
    } else if (g_settings.openAnim == OpenAnimStyle::None) {
        g_openProgress = 0.0f;
        g_visible = false;
        ShowWindow(g_hwnd, SW_HIDE);
    }
    UpdateAnimationTimer();
    if (g_pillHwnd) InvalidateRect(g_pillHwnd, nullptr, FALSE);
}

void ToggleDrawer() {
    if (g_isOpen || g_playingDropOpen)
        CloseDrawer();
    else
        OpenDrawer();
}

// ============================================================================
// Hotkey, Keyboard Hook, Tray & Context Menus
// ============================================================================

void RegisterConfiguredHotkey() {
    if (!g_hwnd) return;
    UnregisterHotKey(g_hwnd, HOTKEY_TOGGLE_ID);
    UINT mods = 0, vk = 0;
    const auto& hk = g_settings.hotkey;
    if (hk == L"alt+space") {
        mods = MOD_ALT | MOD_NOREPEAT;
        vk = VK_SPACE;
    } else if (hk == L"ctrl+shift+a") {
        mods = MOD_CONTROL | MOD_SHIFT | MOD_NOREPEAT;
        vk = 'A';
    } else if (hk == L"win+shift+a") {
        mods = MOD_WIN | MOD_SHIFT | MOD_NOREPEAT;
        vk = 'A';
    } else if (hk == L"alt+z") {
        mods = MOD_ALT | MOD_NOREPEAT;
        vk = 'Z';
    } else if (hk == L"ctrl+space") {
        mods = MOD_CONTROL | MOD_NOREPEAT;
        vk = VK_SPACE;
    } else if (hk == L"f10") {
        mods = MOD_NOREPEAT;
        vk = VK_F10;
    } else {
        return;
    }
    RegisterHotKey(g_hwnd, HOTKEY_TOGGLE_ID, mods, vk);
}

LRESULT CALLBACK LowLevelKeyboardProc(int nCode, WPARAM wParam, LPARAM lParam) {
    if (nCode == HC_ACTION && g_settings.interceptWinKey) {
        auto* kb = reinterpret_cast<KBDLLHOOKSTRUCT*>(lParam);
        if (!(kb->flags & LLKHF_INJECTED)) {
            if (kb->vkCode == VK_LWIN || kb->vkCode == VK_RWIN) {
                if (wParam == WM_KEYDOWN || wParam == WM_SYSKEYDOWN) {
                    g_winKeyDownAlone = true;
                } else if (wParam == WM_KEYUP || wParam == WM_SYSKEYUP) {
                    if (g_winKeyDownAlone) {
                        g_winKeyDownAlone = false;
                        INPUT inputs[2]{};
                        inputs[0].type = INPUT_KEYBOARD;
                        inputs[0].ki.wVk = 0xE8;
                        inputs[1].type = INPUT_KEYBOARD;
                        inputs[1].ki.wVk = 0xE8;
                        inputs[1].ki.dwFlags = KEYEVENTF_KEYUP;
                        SendInput(2, inputs, sizeof(INPUT));
                        if (g_hwnd) PostMessageW(g_hwnd, WM_APP_TOGGLE, 0, 0);
                    }
                }
            } else if (wParam == WM_KEYDOWN || wParam == WM_SYSKEYDOWN) {
                g_winKeyDownAlone = false;
            }
        }
    }
    return CallNextHookEx(g_keyboardHook, nCode, wParam, lParam);
}

void UpdateKeyboardHook() {
    if (g_settings.interceptWinKey && !g_keyboardHook) {
        g_keyboardHook = SetWindowsHookExW(WH_KEYBOARD_LL, LowLevelKeyboardProc,
                                           g_hInstance, 0);
    } else if (!g_settings.interceptWinKey && g_keyboardHook) {
        UnhookWindowsHookEx(g_keyboardHook);
        g_keyboardHook = nullptr;
        g_winKeyDownAlone = false;
    }
}

void UpdateTrayIcon() {
    if (!g_hwnd) return;
    NOTIFYICONDATAW nid{sizeof(nid)};
    nid.hWnd = g_hwnd;
    nid.uID = TRAY_ICON_ID;
    if (!g_settings.showTrayIcon) {
        Shell_NotifyIconW(NIM_DELETE, &nid);
        return;
    }
    nid.uFlags = NIF_MESSAGE | NIF_ICON | NIF_TIP;
    nid.uCallbackMessage = WM_APP_TRAY;
    if (g_trayIcon) DestroyIcon(g_trayIcon);
    g_trayIcon = CreateAestheticTrayIcon();
    nid.hIcon = g_trayIcon;
    StringCchCopyW(nid.szTip, ARRAYSIZE(nid.szTip),
                   L"Phone & macOS App Drawer (click to open)");
    if (!Shell_NotifyIconW(NIM_MODIFY, &nid))
        Shell_NotifyIconW(NIM_ADD, &nid);
}

void RemoveTrayIcon() {
    if (!g_hwnd) return;
    NOTIFYICONDATAW nid{sizeof(nid)};
    nid.hWnd = g_hwnd;
    nid.uID = TRAY_ICON_ID;
    Shell_NotifyIconW(NIM_DELETE, &nid);
    if (g_trayIcon) {
        DestroyIcon(g_trayIcon);
        g_trayIcon = nullptr;
    }
}

void ShowAppContextMenu(const std::wstring& appId,
                        bool inFolder,
                        const std::wstring& folderId,
                        int dockIdx,
                        POINT screenPt) {
    auto it = g_apps.find(appId);
    if (it == g_apps.end()) return;
    const auto& app = it->second;

    HMENU menu = CreatePopupMenu();
    AppendMenuW(menu, MF_STRING, IDM_APP_OPEN, L"Open");
    SetMenuDefaultItem(menu, IDM_APP_OPEN, FALSE);
    if (!app.fsPath.empty()) {
        AppendMenuW(menu, MF_STRING, IDM_APP_RUNADMIN, L"Run as administrator");
        AppendMenuW(menu, MF_STRING, IDM_APP_OPENLOC, L"Open file location");
    }
    AppendMenuW(menu, MF_SEPARATOR, 0, nullptr);
    AppendMenuW(menu, MF_STRING, IDM_APP_RENAME, L"Rename app...");

    // Set Category submenu (iOS Categories!)
    HMENU catMenu = CreatePopupMenu();
    for (int i = 0; i < (int)ARRAYSIZE(kCategories); i++) {
        UINT flags = MF_STRING |
                     (app.category == kCategories[i] ? MF_CHECKED : 0);
        AppendMenuW(catMenu, flags, IDM_APP_SETCAT_BASE + i, kCategories[i]);
    }
    AppendMenuW(menu, MF_POPUP, (UINT_PTR)catMenu, L"Set iOS category");

    HMENU sub = CreatePopupMenu();
    AppendMenuW(sub, MF_STRING, IDM_APP_NEWFOLDER, L"New folder...");
    std::vector<std::wstring> folderIds;
    if (!g_folders.empty()) {
        AppendMenuW(sub, MF_SEPARATOR, 0, nullptr);
        int fi = 0;
        for (const auto& [fid, f] : g_folders) {
            if (fid == folderId) continue;
            AppendMenuW(sub, MF_STRING, IDM_APP_MOVETOFOLDER_BASE + fi,
                        f.name.c_str());
            folderIds.push_back(fid);
            fi++;
        }
    }
    AppendMenuW(menu, MF_POPUP, (UINT_PTR)sub, L"Move to folder");
    if (inFolder)
        AppendMenuW(menu, MF_STRING, IDM_APP_REMOVEFROMFOLDER,
                    L"Remove from folder");

    AppendMenuW(menu, MF_SEPARATOR, 0, nullptr);
    AppendMenuW(menu, MF_STRING, IDM_APP_MULTISELECT,
                g_multiSelectMode ? L"Exit Multi-Select" : L"Select icons (Organize)");
    AppendMenuW(menu, MF_STRING, IDM_APP_EDITMODE,
                g_editMode ? L"Exit Edit Mode" : L"Edit layout (jiggle)");
    AppendMenuW(menu, MF_STRING,
                g_hidden.count(appId) ? IDM_APP_UNHIDE : IDM_APP_HIDE,
                g_hidden.count(appId) ? L"Restore to drawer" : L"Hide from drawer");
    AppendMenuW(menu, MF_STRING, IDM_APP_UNINSTALL, L"Uninstall (Installed Apps)");

    g_suppressAutoClose = true;
    int cmd = TrackPopupMenu(menu, TPM_RETURNCMD | TPM_RIGHTBUTTON, screenPt.x,
                             screenPt.y, 0, g_hwnd, nullptr);
    g_suppressAutoClose = false;
    DestroyMenu(menu);

    if (cmd == IDM_APP_OPEN) {
        CloseDrawer();
        LaunchApp(appId, false);
    } else if (cmd == IDM_APP_RUNADMIN) {
        CloseDrawer();
        LaunchApp(appId, true);
    } else if (cmd == IDM_APP_OPENLOC) {
        CloseDrawer();
        OpenFileLocation(appId);
    } else if (cmd == IDM_APP_RENAME) {
        g_renamingAppId = appId;
        g_renameBuffer = app.displayName;
        g_caretVisible = true;
        InvalidateRect(g_hwnd, nullptr, FALSE);
    } else if (cmd >= IDM_APP_SETCAT_BASE &&
               cmd < IDM_APP_SETCAT_BASE + (int)ARRAYSIZE(kCategories)) {
        SetAppCategory(appId, kCategories[cmd - IDM_APP_SETCAT_BASE]);
    } else if (cmd == IDM_APP_PINDOCK) {
        PinAppToDock(appId);
    } else if (cmd == IDM_APP_UNPINDOCK) {
        UnpinFromDock(dockIdx);
    } else if (cmd == IDM_APP_NEWFOLDER) {
        std::wstring newFid = CreateNewFolder(appId, L"");
        RemoveAppEverywhere(appId);
        if (g_pages.empty()) g_pages.emplace_back();
        g_pages[std::clamp(g_currentPage, 0, (int)g_pages.size() - 1)].items.push_back(
            SlotItem{true, newFid});
        ReflowPagesToCapacity();
        g_openFolderId = newFid;
        g_folderProgress = 1.0f;
        g_renamingFolder = true;
        g_renameBuffer = L"Folder";
        SaveLayout();
        InvalidateRect(g_hwnd, nullptr, FALSE);
    } else if (cmd >= IDM_APP_MOVETOFOLDER_BASE &&
               cmd < IDM_APP_MOVETOFOLDER_BASE + (int)folderIds.size()) {
        MoveAppToFolder(appId, folderIds[cmd - IDM_APP_MOVETOFOLDER_BASE]);
    } else if (cmd == IDM_APP_REMOVEFROMFOLDER) {
        RemoveAppFromFolder(folderId, appId, g_currentPage);
    } else if (cmd == IDM_APP_MULTISELECT) {
        g_multiSelectMode = !g_multiSelectMode;
        if (!g_multiSelectMode) g_selectedAppIds.clear();
        else g_selectedAppIds.insert(appId);
        InvalidateRect(g_hwnd, nullptr, FALSE);
    } else if (cmd == IDM_APP_EDITMODE) {
        g_editMode = !g_editMode;
        UpdateAnimationTimer();
        InvalidateRect(g_hwnd, nullptr, FALSE);
    } else if (cmd == IDM_APP_HIDE) {
        HideApp(appId);
    } else if (cmd == IDM_APP_UNHIDE) {
        UnhideApp(appId);
    } else if (cmd == IDM_APP_UNINSTALL) {
        CloseDrawer();
        OpenInstalledAppsSettings();
    }
}

void ShowFolderContextMenu(const std::wstring& folderId, POINT screenPt) {
    if (!g_folders.count(folderId)) return;
    HMENU menu = CreatePopupMenu();
    AppendMenuW(menu, MF_STRING, IDM_FOLDER_OPEN, L"Open folder");
    AppendMenuW(menu, MF_STRING, IDM_FOLDER_RENAME, L"Rename folder");
    AppendMenuW(menu, MF_SEPARATOR, 0, nullptr);
    AppendMenuW(menu, MF_STRING, IDM_FOLDER_DELETE,
                L"Delete folder (unpack apps)");

    g_suppressAutoClose = true;
    int cmd = TrackPopupMenu(menu, TPM_RETURNCMD | TPM_RIGHTBUTTON, screenPt.x,
                             screenPt.y, 0, g_hwnd, nullptr);
    g_suppressAutoClose = false;
    DestroyMenu(menu);

    if (cmd == IDM_FOLDER_OPEN) {
        g_openFolderId = folderId;
        g_folderProgress = (g_settings.openAnim == OpenAnimStyle::None) ? 1.0f : 0.0f;
        g_renamingFolder = false;
        UpdateAnimationTimer();
        InvalidateRect(g_hwnd, nullptr, FALSE);
    } else if (cmd == IDM_FOLDER_RENAME) {
        g_openFolderId = folderId;
        g_folderProgress = 1.0f;
        g_renamingFolder = true;
        g_renameBuffer = g_folders[folderId].name;
        InvalidateRect(g_hwnd, nullptr, FALSE);
    } else if (cmd == IDM_FOLDER_DELETE) {
        DeleteFolderAndUnpack(folderId);
    }
}

void ShowBulkMenu(HitTarget::Kind kind, POINT screenPt) {
    if (g_selectedAppIds.empty()) return;
    HMENU menu = CreatePopupMenu();
    std::vector<std::wstring> folderIds;

    if (kind == HitTarget::BulkMoveBtn) {
        for (int p = 0; p < (int)g_pages.size(); p++) {
            std::wstring lbl = L"Move to Page " + std::to_wstring(p + 1);
            AppendMenuW(menu, MF_STRING, IDM_BULK_MOVE_PAGE_BASE + p, lbl.c_str());
        }
        AppendMenuW(menu, MF_STRING,
                    IDM_BULK_MOVE_PAGE_BASE + (int)g_pages.size(),
                    L"Move to New Page");
        if (!g_folders.empty()) {
            AppendMenuW(menu, MF_SEPARATOR, 0, nullptr);
            int fi = 0;
            for (const auto& [fid, f] : g_folders) {
                std::wstring lbl = L"Folder: " + f.name;
                AppendMenuW(menu, MF_STRING, IDM_BULK_MOVE_FOLDER_BASE + fi,
                            lbl.c_str());
                folderIds.push_back(fid);
                fi++;
            }
        }
    } else if (kind == HitTarget::BulkCatBtn) {
        for (int i = 0; i < (int)ARRAYSIZE(kCategories); i++) {
            AppendMenuW(menu, MF_STRING, IDM_BULK_SETCAT_BASE + i, kCategories[i]);
        }
    }

    g_suppressAutoClose = true;
    int cmd = TrackPopupMenu(menu, TPM_RETURNCMD | TPM_RIGHTBUTTON, screenPt.x,
                             screenPt.y, 0, g_hwnd, nullptr);
    g_suppressAutoClose = false;
    DestroyMenu(menu);

    if (cmd >= IDM_BULK_MOVE_PAGE_BASE &&
        cmd <= IDM_BULK_MOVE_PAGE_BASE + (int)g_pages.size()) {
        int tp = cmd - IDM_BULK_MOVE_PAGE_BASE;
        std::vector<std::wstring> sel(g_selectedAppIds.begin(),
                                      g_selectedAppIds.end());
        for (const auto& aid : sel) RemoveAppEverywhere(aid);
        while ((int)g_pages.size() <= tp) g_pages.emplace_back();
        for (const auto& aid : sel) {
            g_pages[tp].items.push_back(SlotItem{false, aid});
        }
        g_currentPage = tp;
        ReflowPagesToCapacity();
        SaveLayout();
        InvalidateRect(g_hwnd, nullptr, FALSE);
    } else if (cmd >= IDM_BULK_MOVE_FOLDER_BASE &&
               cmd < IDM_BULK_MOVE_FOLDER_BASE + (int)folderIds.size()) {
        std::wstring fid = folderIds[cmd - IDM_BULK_MOVE_FOLDER_BASE];
        for (const auto& aid : g_selectedAppIds) MoveAppToFolder(aid, fid);
    } else if (cmd >= IDM_BULK_SETCAT_BASE &&
               cmd < IDM_BULK_SETCAT_BASE + (int)ARRAYSIZE(kCategories)) {
        const wchar_t* cat = kCategories[cmd - IDM_BULK_SETCAT_BASE];
        for (const auto& aid : g_selectedAppIds) {
            if (g_apps.count(aid)) g_apps[aid].category = cat;
            g_customCats[aid] = cat;
        }
        SaveLayout();
        InvalidateRect(g_hwnd, nullptr, FALSE);
    }
}

void ShowTrayMenu() {
    POINT pt{};
    GetCursorPos(&pt);
    HMENU menu = CreatePopupMenu();
    AppendMenuW(menu, MF_STRING, IDM_TRAY_OPEN, L"Open App Drawer");
    SetMenuDefaultItem(menu, IDM_TRAY_OPEN, FALSE);
    AppendMenuW(menu, MF_STRING, IDM_TRAY_CATS, L"iOS Categories");
    AppendMenuW(menu, MF_STRING, IDM_TRAY_ORGANIZE, L"Organize & Themes");
    AppendMenuW(menu, MF_SEPARATOR, 0, nullptr);
    AppendMenuW(menu, MF_STRING, IDM_TRAY_REFRESH, L"Refresh installed apps");
    AppendMenuW(menu, MF_STRING, IDM_TRAY_RESETLAYOUT,
                L"Reset layout to alphabetical");

    SetForegroundWindow(g_hwnd);
    int cmd = TrackPopupMenu(menu, TPM_RETURNCMD | TPM_RIGHTBUTTON, pt.x, pt.y,
                             0, g_hwnd, nullptr);
    DestroyMenu(menu);
    if (cmd == IDM_TRAY_OPEN) {
        OpenDrawer();
    } else if (cmd == IDM_TRAY_CATS) {
        g_viewMode = ViewMode::Categories;
        g_openCategory.clear();
        OpenDrawer();
    } else if (cmd == IDM_TRAY_ORGANIZE) {
        g_sideTab = SidePanelTab::Organize;
        OpenDrawer();
    } else if (cmd == IDM_TRAY_REFRESH) {
        StartAppReload();
    } else if (cmd == IDM_TRAY_RESETLAYOUT) {
        g_folders.clear();
        g_pages.clear();
        g_dock.clear();
        g_openFolderId.clear();
        ReconcileLayoutWithApps();
        SaveLayout();
        InvalidateRect(g_hwnd, nullptr, FALSE);
    }
}

// ============================================================================
// Drag & Drop + Side Panel Sliders
// ============================================================================

void UpdateDragTargets() {
    g_drag.hoverSlotIndex = -1;
    g_drag.hoverMergeFolder = false;
    g_drag.hoverDock = false;
    g_drag.hoverDockIndex = -1;
    g_drag.hoverOutsideFolder = false;

    LayoutMetrics m = ComputeMetrics();
    float x = g_drag.currPt.x / g_dpiScale;
    float y = g_drag.currPt.y / g_dpiScale;

    if (g_drag.source == DragSource::FolderPopup && !g_openFolderId.empty()) {
        g_drag.hoverOutsideFolder = !PtInRectF(ComputeFolderPopupRect(m), x, y);
        return;
    }

    int newDir = 0;
    if (g_viewMode == ViewMode::Home && g_searchText.empty() &&
        g_openFolderId.empty()) {
        if (x < 36.0f && g_currentPage > 0)
            newDir = -1;
        else if (x > m.contentRight - 36.0f &&
                 g_currentPage < (int)g_pages.size() - 1)
            newDir = 1;
    }
    if (newDir != g_drag.edgeFlipDir) {
        g_drag.edgeFlipDir = newDir;
        KillTimer(g_hwnd, TIMER_PAGEFLIP);
        if (newDir != 0) SetTimer(g_hwnd, TIMER_PAGEFLIP, 480, nullptr);
    }

    if (g_settings.showDock && g_openFolderId.empty() &&
        PtInRectF(m.dockRect, x, y)) {
        g_drag.hoverDock = true;
        if (!g_dock.empty()) {
            float slotW = (m.dockRect.right - m.dockRect.left - 24.0f) /
                          g_dock.size();
            g_drag.hoverDockIndex = std::clamp(
                (int)((x - (m.dockRect.left + 12.0f)) / slotW), 0,
                (int)g_dock.size() - 1);
        }
        return;
    }

    if (g_viewMode == ViewMode::Home && g_searchText.empty() &&
        g_openFolderId.empty() && x >= m.gridLeft && x <= m.gridRight &&
        y >= m.gridTop && y <= m.gridBottom && m.cellW > 1 && m.cellH > 1) {
        int col = std::clamp((int)((x - m.gridLeft) / m.cellW), 0,
                             g_settings.columns - 1);
        int row = std::clamp((int)((y - m.gridTop) / m.cellH), 0,
                             g_settings.rows - 1);
        int idx = row * g_settings.columns + col;
        auto& items = g_pages[g_currentPage].items;
        if (idx >= (int)items.size()) {
            g_drag.hoverSlotIndex = (int)items.size() - 1;
        } else {
            g_drag.hoverSlotIndex = idx;
            if (!g_drag.item.isFolder &&
                !(g_drag.source == DragSource::HomePage &&
                  g_drag.sourcePage == g_currentPage &&
                  g_drag.sourceIndex == idx)) {
                float cx = m.gridLeft + (col + 0.5f) * m.cellW;
                float cy = m.gridTop + (row + 0.5f) * m.cellH;
                // Generous center drop zone so dragging an app onto another app or folder reliably creates/adds to a folder!
                if (std::abs(x - cx) / m.cellW < 0.36f &&
                    std::abs(y - cy) / m.cellH < 0.38f) {
                    g_drag.hoverMergeFolder = true;
                }
            }
        }
    }
}

void CompleteDrag() {
    KillTimer(g_hwnd, TIMER_PAGEFLIP);
    if (!g_drag.active) {
        g_drag = {};
        return;
    }
    if (g_drag.source == DragSource::SwipePage) {
        float thresh = 70.0f * g_dpiScale;
        if (g_drag.swipeDeltaX < -thresh &&
            g_currentPage < (int)g_pages.size() - 1)
            g_currentPage++;
        else if (g_drag.swipeDeltaX > thresh && g_currentPage > 0)
            g_currentPage--;
        g_drag = {};
        UpdateAnimationTimer();
        InvalidateRect(g_hwnd, nullptr, FALSE);
        return;
    }
    if (g_drag.source == DragSource::FolderPopup) {
        if (g_drag.hoverOutsideFolder && !g_drag.sourceFolderId.empty())
            RemoveAppFromFolder(g_drag.sourceFolderId, g_drag.item.id,
                                g_currentPage);
        g_drag = {};
        InvalidateRect(g_hwnd, nullptr, FALSE);
        return;
    }
    if (g_drag.hoverDock && g_settings.showDock) {
        if (g_drag.source == DragSource::Dock &&
            g_drag.hoverDockIndex >= 0 &&
            g_drag.hoverDockIndex != g_drag.sourceIndex) {
            SlotItem moved = g_dock[g_drag.sourceIndex];
            g_dock.erase(g_dock.begin() + g_drag.sourceIndex);
            g_dock.insert(
                g_dock.begin() +
                    std::clamp(g_drag.hoverDockIndex, 0, (int)g_dock.size()),
                std::move(moved));
            SaveLayout();
        } else if (g_drag.source == DragSource::HomePage &&
                   !g_drag.item.isFolder &&
                   (int)g_dock.size() < g_settings.dockSize) {
            RemoveSlotFromPage(g_drag.sourcePage, g_drag.sourceIndex);
            int ins = g_drag.hoverDockIndex >= 0
                          ? std::clamp(g_drag.hoverDockIndex, 0, (int)g_dock.size())
                          : (int)g_dock.size();
            g_dock.insert(g_dock.begin() + ins, g_drag.item);
            TrimEmptyPages();
            SaveLayout();
        }
        g_drag = {};
        InvalidateRect(g_hwnd, nullptr, FALSE);
        return;
    }
    if (g_viewMode == ViewMode::Home && g_searchText.empty() &&
        g_openFolderId.empty() && g_drag.hoverSlotIndex >= 0 &&
        g_currentPage < (int)g_pages.size()) {
        auto& items = g_pages[g_currentPage].items;
        int ti = std::clamp(g_drag.hoverSlotIndex, 0,
                            std::max(0, (int)items.size() - 1));
        if (g_drag.hoverMergeFolder && !g_drag.item.isFolder &&
            ti < (int)items.size()) {
            SlotItem targetSlot = items[ti];
            if (g_drag.source == DragSource::HomePage) {
                RemoveSlotFromPage(g_drag.sourcePage, g_drag.sourceIndex);
                if (g_drag.sourcePage == g_currentPage &&
                    g_drag.sourceIndex < ti)
                    ti--;
            } else if (g_drag.source == DragSource::Dock) {
                g_dock.erase(g_dock.begin() + g_drag.sourceIndex);
            }
            if (targetSlot.isFolder)
                g_folders[targetSlot.id].appIds.push_back(g_drag.item.id);
            else
                items[ti] = SlotItem{
                    true, CreateNewFolder(targetSlot.id, g_drag.item.id)};
            TrimEmptyPages();
            SaveLayout();
            g_drag = {};
            InvalidateRect(g_hwnd, nullptr, FALSE);
            return;
        }
        if (g_drag.source == DragSource::HomePage) {
            RemoveSlotFromPage(g_drag.sourcePage, g_drag.sourceIndex);
            items.insert(items.begin() + std::clamp(ti, 0, (int)items.size()),
                         g_drag.item);
            ReflowPagesToCapacity();
            SaveLayout();
        } else if (g_drag.source == DragSource::Dock) {
            SlotItem moved = g_dock[g_drag.sourceIndex];
            g_dock.erase(g_dock.begin() + g_drag.sourceIndex);
            items.insert(items.begin() + std::clamp(ti, 0, (int)items.size()),
                         std::move(moved));
            ReflowPagesToCapacity();
            SaveLayout();
        }
    }
    g_drag = {};
    InvalidateRect(g_hwnd, nullptr, FALSE);
}

void ApplySliderAtPoint(int sliderId, POINT ptPx) {
    LayoutMetrics m = ComputeMetrics();
    float left = m.sideRect.left + 22.0f;
    float right = m.sideRect.right - 34.0f;
    float norm =
        std::clamp((ptPx.x / g_dpiScale - left) / std::max(1.0f, right - left),
                   0.0f, 1.0f);
    g_hasLocalPrefs = true;
    if (sliderId == 1) {
        g_settings.glassOpacity = 40 + (int)std::round(norm * 56.0f);
        UpdateThemeColors();
    } else if (sliderId == 2) {
        g_settings.cornerRadius = 8 + (int)std::round(norm * 24.0f);
    } else if (sliderId == 3) {
        g_settings.iconSize = 36 + (int)std::round(norm * 52.0f);
    } else if (sliderId == 4) {
        g_settings.columns = 3 + (int)std::round(norm * 7.0f);
        ReflowPagesToCapacity();
    } else if (sliderId == 5) {
        g_settings.horizGap = (int)std::round(norm * 48.0f);
    } else if (sliderId == 6) {
        g_settings.iconSpacing = (int)std::round(norm * 40.0f);
    }
    // Live repaint immediately (disk save happens on mouse-up for silky 120Hz dragging!)
    InvalidateRect(g_hwnd, nullptr, FALSE);
}

void HandleLeftClick(const HitTarget& ht, POINT ptPx) {
    // Handle multi-select toggle when active
    if (g_multiSelectMode &&
        (ht.kind == HitTarget::AppSlot || ht.kind == HitTarget::FolderItem ||
         ht.kind == HitTarget::AZItem || ht.kind == HitTarget::DockSlot)) {
        if (!ht.id.empty() && g_apps.count(ht.id)) {
            if (g_selectedAppIds.count(ht.id))
                g_selectedAppIds.erase(ht.id);
            else
                g_selectedAppIds.insert(ht.id);
            InvalidateRect(g_hwnd, nullptr, FALSE);
            return;
        }
    }

    switch (ht.kind) {
        case HitTarget::TabHome:
            g_viewMode = ViewMode::Home;
            g_searchText.clear();
            g_openCategory.clear();
            break;
        case HitTarget::TabCats:
            g_viewMode = ViewMode::Categories;
            g_searchText.clear();
            g_openCategory.clear();
            g_scrollY = 0.0f;
            break;
        case HitTarget::TabAZ:
            g_viewMode = ViewMode::Home;
            g_searchText.clear();
            g_scrollY = 0.0f;
            break;
        case HitTarget::TabHidden:
            g_viewMode = ViewMode::Hidden;
            g_searchText.clear();
            g_scrollY = 0.0f;
            break;
        case HitTarget::BtnOrganize:
            if (g_sideTab != SidePanelTab::None) {
                g_sideTab = SidePanelTab::None;
                g_sidePanelAnim = 0.0f;
            } else {
                g_sideTab = SidePanelTab::Organize;
                g_sidePanelAnim = 0.0f;
                UpdateAnimationTimer();
            }
            break;
        case HitTarget::SideTabCustomize:
            // Keep popup open & steady — NEVER restart popup animation when switching tabs!
            g_sideTab = SidePanelTab::Customize;
            g_sidePanelAnim = 1.0f;
            break;
        case HitTarget::SideTabOrganize:
            g_sideTab = SidePanelTab::Organize;
            g_sidePanelAnim = 1.0f;
            break;
        case HitTarget::SideClose:
            g_sideTab = SidePanelTab::None;
            g_sidePanelAnim = 0.0f;
            break;
        case HitTarget::ThemeChip:
            if (ht.index >= 0 && ht.index < (int)ARRAYSIZE(kThemes)) {
                g_settings.themePreset = kThemes[ht.index].id;
                g_hasLocalPrefs = true;
                UpdateThemeColors();
                ApplyWindowDwmStyle(
                    g_hwnd, g_settings.drawerStyle != DrawerStyle::Fullscreen);
                SaveLayout();
                if (g_pillHwnd) InvalidateRect(g_pillHwnd, nullptr, FALSE);
            }
            break;
        case HitTarget::AccentSwatch:
            if (ht.index >= 0 && ht.index < (int)ARRAYSIZE(kAccents)) {
                g_settings.accentPreset = kAccents[ht.index].id;
                g_hasLocalPrefs = true;
                UpdateThemeColors();
                SaveLayout();
            }
            break;
        case HitTarget::SliderRowToggle:
            g_expandedSlider = (g_expandedSlider == ht.index) ? 0 : ht.index;
            if (g_expandedSlider != 0) g_autoScrollExpandedSlider = true;
            break;
        case HitTarget::AnimStyleChip:
            g_settings.openAnim = (OpenAnimStyle)ht.index;
            g_hasLocalPrefs = true;
            SaveLayout();
            break;
        case HitTarget::ToggleLabels:
            g_settings.showLabels = !g_settings.showLabels;
            g_hasLocalPrefs = true;
            SaveLayout();
            break;
        case HitTarget::ToggleDock:
            g_settings.showDock = !g_settings.showDock;
            g_hasLocalPrefs = true;
            SaveLayout();
            break;
        case HitTarget::ToggleMagnify:
            g_settings.dockMagnification = !g_settings.dockMagnification;
            g_hasLocalPrefs = true;
            SaveLayout();
            break;
        case HitTarget::ToggleCascade:
            g_settings.iosCascade = !g_settings.iosCascade;
            g_hasLocalPrefs = true;
            SaveLayout();
            break;
        case HitTarget::SortCatBtn:
            g_viewMode = ViewMode::Categories;
            g_openCategory.clear();
            g_searchText.clear();
            g_scrollY = 0.0f;
            g_sideTab = SidePanelTab::None;
            break;
        case HitTarget::SortAZBtn:
            g_viewMode = ViewMode::Home;
            g_searchText.clear();
            g_scrollY = 0.0f;
            g_sideTab = SidePanelTab::None;
            break;
        case HitTarget::SortHomeBtn:
            g_viewMode = ViewMode::Home;
            g_searchText.clear();
            g_sideTab = SidePanelTab::None;
            break;
        case HitTarget::SortTypeBtn:
            g_viewMode = ViewMode::ByType;
            g_searchText.clear();
            g_scrollY = 0.0f;
            g_sideTab = SidePanelTab::None;
            break;
        case HitTarget::OrgSelectToggle:
            g_multiSelectMode = !g_multiSelectMode;
            if (!g_multiSelectMode) g_selectedAppIds.clear();
            g_sideTab = SidePanelTab::None;
            break;
        case HitTarget::OrgAutoBtn:
            AutoOrganizeLikeIOS();
            g_sideTab = SidePanelTab::None;
            return;
        case HitTarget::OrgResetBtn:
            g_folders.clear();
            g_pages.clear();
            g_dock.clear();
            g_openFolderId.clear();
            g_viewMode = ViewMode::Home;
            ReconcileLayoutWithApps();
            SaveLayout();
            break;
        case HitTarget::BulkCancelBtn:
            g_multiSelectMode = false;
            g_selectedAppIds.clear();
            break;
        case HitTarget::BulkRenameBtn:
            if (g_selectedAppIds.size() == 1) {
                g_renamingAppId = *g_selectedAppIds.begin();
                g_renameBuffer = g_apps[g_renamingAppId].displayName;
                g_caretVisible = true;
            }
            break;
        case HitTarget::BulkHideBtn: {
            std::vector<std::wstring> sel(g_selectedAppIds.begin(),
                                          g_selectedAppIds.end());
            for (const auto& aid : sel) g_hidden.insert(aid);
            g_selectedAppIds.clear();
            ReconcileLayoutWithApps();
            SaveLayout();
            break;
        }
        case HitTarget::BulkFolderBtn:
            if (g_selectedAppIds.size() >= 2) {
                std::vector<std::wstring> sel(g_selectedAppIds.begin(),
                                              g_selectedAppIds.end());
                for (const auto& aid : sel) RemoveAppEverywhere(aid);
                std::wstring fid =
                    L"folder_" + std::to_wstring(g_nextFolderNum++);
                FolderItem f{fid, L"Folder", sel};
                g_folders[fid] = std::move(f);
                if (g_pages.empty()) g_pages.emplace_back();
                g_pages[std::clamp(g_currentPage, 0, (int)g_pages.size() - 1)]
                    .items.push_back(SlotItem{true, fid});
                ReflowPagesToCapacity();
                g_selectedAppIds.clear();
                g_multiSelectMode = false;
                g_sideTab = SidePanelTab::None;
                g_openFolderId = fid;
                g_folderProgress = 1.0f;
                g_renamingFolder = true;
                g_renameBuffer = L"Folder";
                SaveLayout();
            } else {
                // Enter Edit/Multi-Select so user can pick 2+ icons to group!
                g_multiSelectMode = true;
                g_sideTab = SidePanelTab::None;
                g_viewMode = ViewMode::Home;
                ShowToast(L"Select 2+ apps, then tap Folder");
            }
            break;
        case HitTarget::BulkMoveBtn:
        case HitTarget::BulkCatBtn: {
            POINT sp = ptPx;
            ClientToScreen(g_hwnd, &sp);
            ShowBulkMenu(ht.kind, sp);
            return;
        }
        case HitTarget::CategoryCard:
            g_openCategory = ht.id;
            g_scrollY = 0.0f;
            break;
        case HitTarget::CategoryBack:
            g_openCategory.clear();
            g_scrollY = 0.0f;
            break;
        case HitTarget::SearchBox:
            g_searchFocused = true;
            g_caretVisible = true;
            break;
        case HitTarget::SearchClear:
            g_searchText.clear();
            RebuildSearchResults();
            break;
        case HitTarget::BtnRefresh:
            StartAppReload();
            break;
        case HitTarget::BtnClose:
            CloseDrawer();
            return;
        case HitTarget::PageDot:
            if (ht.index >= 0 && ht.index < (int)g_pages.size()) {
                g_currentPage = ht.index;
                UpdateAnimationTimer();
            }
            break;
        case HitTarget::HideBadge:
        case HitTarget::FolderHideBadge:
            HideApp(ht.id);
            return;
        case HitTarget::HiddenRestoreBtn:
            UnhideApp(ht.id);
            return;
        case HitTarget::AZRailLetter: {
            auto it = g_azLetterY.find((wchar_t)ht.index);
            if (it != g_azLetterY.end()) {
                g_scrollY = std::clamp(it->second, 0.0f, g_maxScrollY);
            }
            break;
        }
        case HitTarget::FolderTitle:
            if (!g_openFolderId.empty() && g_folders.count(g_openFolderId)) {
                g_renamingFolder = true;
                g_renameBuffer = g_folders[g_openFolderId].name;
                g_caretVisible = true;
            }
            break;
        case HitTarget::FolderClose:
        case HitTarget::FolderOverlayBg:
            if (g_renamingFolder && !g_openFolderId.empty() &&
                g_folders.count(g_openFolderId)) {
                std::wstring nm = Trim(g_renameBuffer);
                if (!nm.empty()) g_folders[g_openFolderId].name = nm;
                SaveLayout();
            }
            g_renamingFolder = false;
            g_openFolderId.clear();
            break;
        case HitTarget::FolderSlot:
            if (g_folders.count(ht.id)) {
                g_openFolderId = ht.id;
                g_folderOriginPt =
                    D2D1::Point2F((ht.rect.left + ht.rect.right) * 0.5f,
                                  (ht.rect.top + ht.rect.bottom) * 0.5f);
                g_hasFolderOrigin = true;
                g_folderProgress =
                    (g_settings.openAnim == OpenAnimStyle::None) ? 1.0f : 0.0f;
                g_renamingFolder = false;
                // NOTE: Do NOT reset g_cascadeTime so opening a folder never restarts the drawer animation!
                UpdateAnimationTimer();
            }
            break;
        case HitTarget::AZItem:
            CloseDrawer();
            LaunchApp(ht.id, false);
            return;
        case HitTarget::AppSlot:
        case HitTarget::FolderItem:
        case HitTarget::DockSlot:
            if (!g_editMode) {
                if (ht.kind == HitTarget::DockSlot && ht.index >= 0 &&
                    ht.index < (int)g_dock.size() &&
                    g_dock[ht.index].isFolder) {
                    g_openFolderId = g_dock[ht.index].id;
                    g_folderProgress =
                        (g_settings.openAnim == OpenAnimStyle::None) ? 1.0f
                                                                     : 0.0f;
                    UpdateAnimationTimer();
                } else {
                    CloseDrawer();
                    LaunchApp(ht.id, false);
                    return;
                }
            }
            break;
        default:
            g_searchFocused = false;
            break;
    }
    InvalidateRect(g_hwnd, nullptr, FALSE);
}

// ============================================================================
// Window Procedures
// ============================================================================

LRESULT CALLBACK DrawerWndProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam) {
    switch (msg) {
        case WM_ERASEBKGND:
            return 1;
        case WM_PAINT: {
            PAINTSTRUCT ps;
            BeginPaint(hwnd, &ps);
            Render();
            EndPaint(hwnd, &ps);
            return 0;
        }
        case WM_SIZE:
            g_winW = LOWORD(lParam);
            g_winH = HIWORD(lParam);
            if (g_rt && g_winW > 0 && g_winH > 0)
                g_rt->Resize(D2D1::SizeU((UINT)g_winW, (UINT)g_winH));
            InvalidateRect(hwnd, nullptr, FALSE);
            return 0;
        case WM_ACTIVATE:
            if (LOWORD(wParam) == WA_INACTIVE && g_isOpen &&
                !g_suppressAutoClose && !g_playingDropOpen) {
                CloseDrawer();
            }
            return 0;
        case WM_HOTKEY:
            if (wParam == HOTKEY_TOGGLE_ID) ToggleDrawer();
            return 0;
        case WM_APP_TOGGLE:
            ToggleDrawer();
            return 0;
        case WM_APP_SHOW_CATS:
            g_viewMode = ViewMode::Categories;
            g_openCategory.clear();
            OpenDrawer();
            return 0;
        case WM_APP_OPEN_ORGANIZE:
            g_sideTab = SidePanelTab::Organize;
            OpenDrawer();
            return 0;
        case WM_DROPFILES:
            HandleDroppedFiles(reinterpret_cast<HDROP>(wParam));
            return 0;
        case WM_APP_REFRESH_APPS:
            StartAppReload();
            return 0;
        case WM_APP_TRAY:
            if (lParam == WM_LBUTTONUP || lParam == WM_LBUTTONDBLCLK)
                ToggleDrawer();
            else if (lParam == WM_RBUTTONUP || lParam == WM_CONTEXTMENU)
                ShowTrayMenu();
            return 0;
        case WM_APP_APPS_BATCH: {
            auto* payload = reinterpret_cast<BatchPayload*>(lParam);
            if (payload && payload->generation == g_loaderGeneration) {
                for (auto& raw : payload->items) {
                    AppItem& app = g_apps[raw.id];
                    app.id = std::move(raw.id);
                    app.origName = std::move(raw.name);
                    auto rIt = g_customNames.find(app.id);
                    app.displayName =
                        (rIt != g_customNames.end() && !rIt->second.empty())
                            ? rIt->second
                            : app.origName;
                    app.nameLower = ToLower(app.displayName);
                    app.fsPath = std::move(raw.fsPath);
                    app.isStoreApp = raw.isStoreApp;
                    auto cIt = g_customCats.find(app.id);
                    app.category =
                        (cIt != g_customCats.end() && !cIt->second.empty())
                            ? cIt->second
                            : ClassifyApp(app.origName, app.id);
                    if (!raw.pixels.empty()) {
                        app.icon.Reset();
                        app.iconW = raw.iconW;
                        app.iconH = raw.iconH;
                        app.rawPixels = std::move(raw.pixels);
                        CreateBitmapForApp(app);
                    }
                }
                if (g_pages.empty()) LoadLayout();
                ReconcileLayoutWithApps();
                if (g_visible) InvalidateRect(hwnd, nullptr, FALSE);
            }
            delete payload;
            return 0;
        }
        case WM_APP_APPS_DONE:
            if ((int)wParam == g_loaderGeneration) {
                ReconcileLayoutWithApps();
                SaveLayout();
                if (g_visible) InvalidateRect(hwnd, nullptr, FALSE);
            }
            return 0;
        case WM_APP_SETTINGS_CHANGED: {
            g_hasLocalPrefs = false;
            LoadSettingsFromWindhawk();
            UpdateThemeColors();
            RegisterConfiguredHotkey();
            UpdateKeyboardHook();
            UpdateTrayIcon();
            PositionFloatingPill();
            ReflowPagesToCapacity();
            ApplyWindowDwmStyle(
                hwnd, g_settings.drawerStyle != DrawerStyle::Fullscreen);
            ResizeDrawerToCurrentSettings();
            InvalidateRect(hwnd, nullptr, FALSE);
            if (g_pillHwnd) InvalidateRect(g_pillHwnd, nullptr, FALSE);
            return 0;
        }
        case WM_SETTINGCHANGE:
            UpdateThemeColors();
            ApplyWindowDwmStyle(
                hwnd, g_settings.drawerStyle != DrawerStyle::Fullscreen);
            InvalidateRect(hwnd, nullptr, FALSE);
            if (g_pillHwnd) InvalidateRect(g_pillHwnd, nullptr, FALSE);
            return 0;
        case WM_MOUSEMOVE: {
            POINT pt{GET_X_LPARAM(lParam), GET_Y_LPARAM(lParam)};
            g_mousePt = pt;
            if (g_draggingThemeScroll) {
                LayoutMetrics m = ComputeMetrics();
                float viewTop = m.sideRect.top + 60.0f;
                float viewBottom = m.sideRect.bottom - 12.0f;
                float viewH = std::max(1.0f, viewBottom - viewTop);
                float ratio = (g_themeMaxScrollY > 0.0f)
                                  ? (viewH / (viewH + g_themeMaxScrollY))
                                  : 1.0f;
                float thumbH = std::max(34.0f, viewH * ratio);
                float travel = std::max(1.0f, viewH - thumbH);
                float norm = std::clamp(
                    (pt.y / g_dpiScale - viewTop - thumbH * 0.5f) / travel,
                    0.0f, 1.0f);
                g_themeScrollY = norm * g_themeMaxScrollY;
                InvalidateRect(hwnd, nullptr, FALSE);
                return 0;
            }
            if (g_activeSlider != 0) {
                ApplySliderAtPoint(g_activeSlider, pt);
                return 0;
            }
            if (g_drag.pending) {
                int dx = pt.x - g_drag.startPt.x;
                int dy = pt.y - g_drag.startPt.y;
                if (dx * dx + dy * dy > 64) {
                    KillTimer(hwnd, TIMER_LONGPRESS);
                    g_drag.pending = false;
                    g_drag.active = true;
                    SetCapture(hwnd);
                }
            }
            if (g_drag.active) {
                g_drag.currPt = pt;
                if (g_drag.source == DragSource::SwipePage)
                    g_drag.swipeDeltaX = (float)(pt.x - g_drag.startPt.x);
                else
                    UpdateDragTargets();
                InvalidateRect(hwnd, nullptr, FALSE);
                return 0;
            }
            HitTarget ht = HitTest(pt);
            if (ht.kind != g_hovered.kind || ht.index != g_hovered.index ||
                ht.id != g_hovered.id ||
                (g_settings.showDock && g_settings.dockMagnification)) {
                g_hovered = ht;
                InvalidateRect(hwnd, nullptr, FALSE);
            }
            return 0;
        }
        case WM_LBUTTONDOWN: {
            POINT pt{GET_X_LPARAM(lParam), GET_Y_LPARAM(lParam)};
            g_mousePt = pt;
            HitTarget ht = HitTest(pt);

            if (ht.kind == HitTarget::ThemeScrollBar) {
                g_draggingThemeScroll = true;
                SetCapture(hwnd);
                LayoutMetrics m = ComputeMetrics();
                float viewTop = m.sideRect.top + 60.0f;
                float viewBottom = m.sideRect.bottom - 12.0f;
                float viewH = std::max(1.0f, viewBottom - viewTop);
                float ratio = (g_themeMaxScrollY > 0.0f)
                                  ? (viewH / (viewH + g_themeMaxScrollY))
                                  : 1.0f;
                float thumbH = std::max(34.0f, viewH * ratio);
                float travel = std::max(1.0f, viewH - thumbH);
                float norm = std::clamp(
                    (pt.y / g_dpiScale - viewTop - thumbH * 0.5f) / travel,
                    0.0f, 1.0f);
                g_themeScrollY = norm * g_themeMaxScrollY;
                InvalidateRect(hwnd, nullptr, FALSE);
                return 0;
            }
            if (ht.kind == HitTarget::SliderOpacity ||
                ht.kind == HitTarget::SliderRadius ||
                ht.kind == HitTarget::SliderIconSz ||
                ht.kind == HitTarget::SliderHorizGap ||
                ht.kind == HitTarget::SliderIconSpace ||
                ht.kind == HitTarget::SliderCols) {
                g_activeSlider = ht.index;
                SetCapture(hwnd);
                ApplySliderAtPoint(g_activeSlider, pt);
                return 0;
            }

            g_drag = {};
            g_drag.startPt = pt;
            g_drag.currPt = pt;
            if (!g_multiSelectMode && g_searchText.empty() &&
                g_openFolderId.empty() && g_viewMode == ViewMode::Home &&
                (ht.kind == HitTarget::AppSlot ||
                 ht.kind == HitTarget::FolderSlot) &&
                ht.index >= 0 &&
                ht.index < (int)g_pages[g_currentPage].items.size()) {
                g_drag.pending = true;
                g_drag.source = DragSource::HomePage;
                g_drag.sourcePage = g_currentPage;
                g_drag.sourceIndex = ht.index;
                g_drag.item = g_pages[g_currentPage].items[ht.index];
                SetTimer(hwnd, TIMER_LONGPRESS, 460, nullptr);
            } else if (!g_multiSelectMode && g_openFolderId.empty() &&
                       ht.kind == HitTarget::DockSlot && ht.index >= 0 &&
                       ht.index < (int)g_dock.size()) {
                g_drag.pending = true;
                g_drag.source = DragSource::Dock;
                g_drag.sourceIndex = ht.index;
                g_drag.item = g_dock[ht.index];
                SetTimer(hwnd, TIMER_LONGPRESS, 460, nullptr);
            } else if (!g_openFolderId.empty() &&
                       ht.kind == HitTarget::FolderItem && ht.index >= 0) {
                g_drag.pending = true;
                g_drag.source = DragSource::FolderPopup;
                g_drag.sourceFolderId = g_openFolderId;
                g_drag.sourceIndex = ht.index;
                g_drag.item = SlotItem{false, ht.id};
                SetTimer(hwnd, TIMER_LONGPRESS, 460, nullptr);
            } else if (g_openFolderId.empty() && g_searchText.empty() &&
                       g_viewMode == ViewMode::Home &&
                       ht.kind == HitTarget::None &&
                       pt.y / g_dpiScale > 70.0f) {
                g_drag.pending = true;
                g_drag.source = DragSource::SwipePage;
            }
            return 0;
        }
        case WM_LBUTTONUP: {
            POINT pt{GET_X_LPARAM(lParam), GET_Y_LPARAM(lParam)};
            KillTimer(hwnd, TIMER_LONGPRESS);
            if (g_draggingThemeScroll) {
                g_draggingThemeScroll = false;
                if (GetCapture() == hwnd) ReleaseCapture();
                InvalidateRect(hwnd, nullptr, FALSE);
                return 0;
            }
            if (g_activeSlider != 0) {
                g_activeSlider = 0;
                if (GetCapture() == hwnd) ReleaseCapture();
                SaveLayout();
                InvalidateRect(hwnd, nullptr, FALSE);
                return 0;
            }
            if (g_drag.active) {
                g_drag.currPt = pt;
                if (GetCapture() == hwnd) ReleaseCapture();
                CompleteDrag();
                return 0;
            }
            g_drag = {};
            HandleLeftClick(HitTest(pt), pt);
            return 0;
        }
        case WM_RBUTTONUP: {
            POINT pt{GET_X_LPARAM(lParam), GET_Y_LPARAM(lParam)};
            POINT sp = pt;
            ClientToScreen(hwnd, &sp);
            HitTarget ht = HitTest(pt);
            if (ht.kind == HitTarget::AppSlot || ht.kind == HitTarget::AZItem ||
                ht.kind == HitTarget::HiddenItem) {
                ShowAppContextMenu(ht.id, false, L"", -1, sp);
            } else if (ht.kind == HitTarget::FolderItem) {
                ShowAppContextMenu(ht.id, true, g_openFolderId, -1, sp);
            } else if (ht.kind == HitTarget::DockSlot && ht.index >= 0 &&
                       ht.index < (int)g_dock.size()) {
                if (g_dock[ht.index].isFolder)
                    ShowFolderContextMenu(g_dock[ht.index].id, sp);
                else
                    ShowAppContextMenu(g_dock[ht.index].id, false, L"",
                                       ht.index, sp);
            } else if (ht.kind == HitTarget::FolderSlot) {
                ShowFolderContextMenu(ht.id, sp);
            }
            return 0;
        }
        case WM_MOUSEWHEEL: {
            int delta = GET_WHEEL_DELTA_WPARAM(wParam);
            if (g_sideTab == SidePanelTab::Customize) {
                g_themeScrollY =
                    std::clamp(g_themeScrollY - delta * 0.55f, 0.0f,
                               g_themeMaxScrollY);
            } else if (!g_openFolderId.empty()) {
                g_folderScrollY = std::clamp(g_folderScrollY - delta * 0.6f,
                                             0.0f, g_folderMaxScrollY);
            } else if (!g_searchText.empty() || g_viewMode != ViewMode::Home) {
                g_scrollY =
                    std::clamp(g_scrollY - delta * 0.8f, 0.0f, g_maxScrollY);
            } else {
                if (delta < 0 && g_currentPage < (int)g_pages.size() - 1)
                    g_currentPage++;
                else if (delta > 0 && g_currentPage > 0)
                    g_currentPage--;
                UpdateAnimationTimer();
            }
            InvalidateRect(hwnd, nullptr, FALSE);
            return 0;
        }
        case WM_KEYDOWN: {
            if (!g_renamingAppId.empty()) {
                if (wParam == VK_RETURN) {
                    std::wstring nm = Trim(g_renameBuffer);
                    if (!nm.empty() && g_apps.count(g_renamingAppId)) {
                        g_apps[g_renamingAppId].displayName = nm;
                        g_apps[g_renamingAppId].nameLower = ToLower(nm);
                        g_customNames[g_renamingAppId] = nm;
                        RebuildSortedLists();
                        SaveLayout();
                    }
                    g_renamingAppId.clear();
                    InvalidateRect(hwnd, nullptr, FALSE);
                } else if (wParam == VK_ESCAPE) {
                    g_renamingAppId.clear();
                    InvalidateRect(hwnd, nullptr, FALSE);
                } else if (wParam == VK_BACK && !g_renameBuffer.empty()) {
                    g_renameBuffer.pop_back();
                    InvalidateRect(hwnd, nullptr, FALSE);
                }
                return 0;
            }
            if (g_renamingFolder) {
                if (wParam == VK_RETURN) {
                    std::wstring nm = Trim(g_renameBuffer);
                    if (!nm.empty() && g_folders.count(g_openFolderId)) {
                        g_folders[g_openFolderId].name = nm;
                        SaveLayout();
                    }
                    g_renamingFolder = false;
                    InvalidateRect(hwnd, nullptr, FALSE);
                } else if (wParam == VK_ESCAPE) {
                    g_renamingFolder = false;
                    InvalidateRect(hwnd, nullptr, FALSE);
                } else if (wParam == VK_BACK && !g_renameBuffer.empty()) {
                    g_renameBuffer.pop_back();
                    InvalidateRect(hwnd, nullptr, FALSE);
                }
                return 0;
            }
            if (wParam == VK_ESCAPE) {
                if (!g_openFolderId.empty())
                    g_openFolderId.clear();
                else if (g_multiSelectMode) {
                    g_multiSelectMode = false;
                    g_selectedAppIds.clear();
                } else if (!g_searchText.empty()) {
                    g_searchText.clear();
                    RebuildSearchResults();
                } else if (g_editMode) {
                    g_editMode = false;
                    UpdateAnimationTimer();
                } else if (g_sideTab != SidePanelTab::None) {
                    g_sideTab = SidePanelTab::None;
                    ResizeDrawerToCurrentSettings();
                } else {
                    CloseDrawer();
                }
                InvalidateRect(hwnd, nullptr, FALSE);
            } else if (wParam == VK_RETURN && !g_searchText.empty() &&
                       !g_searchResults.empty()) {
                std::wstring aid = g_searchResults.front();
                CloseDrawer();
                LaunchApp(aid, false);
            } else if (wParam == VK_BACK && !g_searchText.empty()) {
                g_searchText.pop_back();
                RebuildSearchResults();
                g_scrollY = 0.0f;
                InvalidateRect(hwnd, nullptr, FALSE);
            } else if (wParam == VK_LEFT && g_searchText.empty() &&
                       g_viewMode == ViewMode::Home && g_openFolderId.empty() &&
                       g_currentPage > 0) {
                g_currentPage--;
                UpdateAnimationTimer();
            } else if (wParam == VK_RIGHT && g_searchText.empty() &&
                       g_viewMode == ViewMode::Home && g_openFolderId.empty() &&
                       g_currentPage < (int)g_pages.size() - 1) {
                g_currentPage++;
                UpdateAnimationTimer();
            } else if (wParam == VK_F5) {
                StartAppReload();
            }
            return 0;
        }
        case WM_CHAR: {
            wchar_t ch = (wchar_t)wParam;
            if (ch < 32 || ch == 127) return 0;
            if (!g_renamingAppId.empty() || g_renamingFolder) {
                if (g_renameBuffer.size() < 40) {
                    g_renameBuffer.push_back(ch);
                    InvalidateRect(hwnd, nullptr, FALSE);
                }
                return 0;
            }
            if (g_openFolderId.empty()) {
                g_searchFocused = true;
                g_searchText.push_back(ch);
                RebuildSearchResults();
                g_scrollY = 0.0f;
                InvalidateRect(hwnd, nullptr, FALSE);
            }
            return 0;
        }
        case WM_TIMER: {
            if (wParam == TIMER_ANIM) {
                ULONGLONG now = GetTickCount64();
                float dt = std::min(0.05f, (now - g_lastTick) / 1000.0f);
                g_lastTick = now;

                if (g_playingDropOpen) {
                    float speed =
                        (g_settings.openAnim == OpenAnimStyle::TaskbarHop)
                            ? 2.25f  // ~445ms: hop 2cm up -> pause -> pop!
                            : (g_settings.openAnim == OpenAnimStyle::BulletSwoosh
                                   ? 1.55f
                                   : 2.15f);
                    g_dropProgress += dt * speed;
                    if (g_dropProgress >= 1.0f) {
                        g_dropProgress = 1.0f;
                        g_playingDropOpen = false;
                        ShowWindow(g_dropHwnd, SW_HIDE);
                        g_visible = true;
                        g_openProgress = 1.0f;
                        g_cascadeTime = 0.0f;
                        SetWindowPos(hwnd, HWND_TOPMOST,
                                     g_drawerTargetRect.left,
                                     g_drawerTargetRect.top, g_winW, g_winH,
                                     SWP_SHOWWINDOW);
                        SetForegroundWindow(hwnd);
                        SetFocus(hwnd);
                        InvalidateRect(hwnd, nullptr, FALSE);
                    } else {
                        RenderWaterDropFrame();
                    }
                    UpdateAnimationTimer();
                    return 0;
                }

                if (g_playingDropClose) {
                    g_dropProgress += dt * 2.9f;  // crisp reverse drop
                    if (g_dropProgress >= 1.0f) {
                        g_dropProgress = 1.0f;
                        g_playingDropClose = false;
                        ShowWindow(g_dropHwnd, SW_HIDE);
                    } else {
                        RenderWaterDropFrame();
                    }
                    UpdateAnimationTimer();
                    return 0;
                }

                float targetOpen = g_isOpen ? 1.0f : 0.0f;
                if (g_settings.openAnim != OpenAnimStyle::None) {
                    g_openProgress += (targetOpen - g_openProgress) *
                                      std::min(1.0f, dt * 16.0f);
                    if (std::abs(targetOpen - g_openProgress) < 0.01f)
                        g_openProgress = targetOpen;
                    g_pageAnimPos += (g_currentPage - g_pageAnimPos) *
                                     std::min(1.0f, dt * 14.0f);
                    if (std::abs(g_currentPage - g_pageAnimPos) < 0.004f)
                        g_pageAnimPos = (float)g_currentPage;
                    float targetSide = (g_sideTab != SidePanelTab::None) ? 1.0f : 0.0f;
                    g_sidePanelAnim += (targetSide - g_sidePanelAnim) *
                                       std::min(1.0f, dt * 15.0f);
                    if (std::abs(targetSide - g_sidePanelAnim) < 0.01f)
                        g_sidePanelAnim = targetSide;
                    if (!g_openFolderId.empty())
                        g_folderProgress =
                            std::min(1.0f, g_folderProgress + dt * 6.5f);
                    g_cascadeTime += dt;
                } else {
                    g_openProgress = targetOpen;
                    g_pageAnimPos = (float)g_currentPage;
                    g_sidePanelAnim =
                        (g_sideTab != SidePanelTab::None) ? 1.0f : 0.0f;
                    g_folderProgress = g_openFolderId.empty() ? 0.0f : 1.0f;
                    g_cascadeTime = 10.0f;
                }

                if (!g_isOpen && g_openProgress <= 0.01f) {
                    g_visible = false;
                    ShowWindow(hwnd, SW_HIDE);
                }
                if (g_editMode) g_jigglePhase += dt;

                UpdateAnimationTimer();
                InvalidateRect(hwnd, nullptr, FALSE);
            } else if (wParam == TIMER_LONGPRESS) {
                KillTimer(hwnd, TIMER_LONGPRESS);
                if (g_drag.pending && g_drag.source != DragSource::SwipePage) {
                    g_editMode = true;
                    g_drag.pending = false;
                    g_drag.active = true;
                    SetCapture(hwnd);
                    UpdateAnimationTimer();
                    InvalidateRect(hwnd, nullptr, FALSE);
                }
            } else if (wParam == TIMER_PAGEFLIP) {
                KillTimer(hwnd, TIMER_PAGEFLIP);
                if (g_drag.active && g_drag.edgeFlipDir != 0) {
                    int next = std::clamp(g_currentPage + g_drag.edgeFlipDir, 0,
                                          (int)g_pages.size() - 1);
                    if (next != g_currentPage) {
                        g_currentPage = next;
                        UpdateAnimationTimer();
                        InvalidateRect(hwnd, nullptr, FALSE);
                    }
                }
            } else if (wParam == TIMER_CARET) {
                if (g_searchFocused || g_renamingFolder ||
                    !g_renamingAppId.empty()) {
                    g_caretVisible = !g_caretVisible;
                    InvalidateRect(hwnd, nullptr, FALSE);
                }
            }
            return 0;
        }
        case WM_CLOSE:
            DestroyWindow(hwnd);
            return 0;
        case WM_DESTROY:
            UnregisterHotKey(hwnd, HOTKEY_TOGGLE_ID);
            RemoveTrayIcon();
            DiscardRenderTarget();
            PostQuitMessage(0);
            return 0;
    }
    return DefWindowProcW(hwnd, msg, wParam, lParam);
}

LRESULT CALLBACK PillWndProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam) {
    switch (msg) {
        case WM_ERASEBKGND:
            return 1;
        case WM_PAINT: {
            PAINTSTRUCT ps;
            BeginPaint(hwnd, &ps);
            RenderPill();
            EndPaint(hwnd, &ps);
            return 0;
        }
        case WM_MOUSEMOVE:
            if (!g_pillHovered) {
                g_pillHovered = true;
                TRACKMOUSEEVENT tme{sizeof(tme), TME_LEAVE, hwnd, 0};
                TrackMouseEvent(&tme);
                InvalidateRect(hwnd, nullptr, FALSE);
            }
            return 0;
        case WM_MOUSELEAVE:
            g_pillHovered = false;
            InvalidateRect(hwnd, nullptr, FALSE);
            return 0;
        case WM_DROPFILES:
            HandleDroppedFiles(reinterpret_cast<HDROP>(wParam));
            return 0;
        case WM_LBUTTONDOWN:
            g_pillPressed = true;
            InvalidateRect(hwnd, nullptr, FALSE);
            return 0;
        case WM_LBUTTONUP:
            g_pillPressed = false;
            InvalidateRect(hwnd, nullptr, FALSE);
            if (g_hwnd) PostMessageW(g_hwnd, WM_APP_TOGGLE, 0, 0);
            return 0;
        case WM_RBUTTONUP:
            ShowTrayMenu();
            return 0;
        case WM_DESTROY:
            g_pillBrush.Reset();
            g_pillRt.Reset();
            return 0;
    }
    return DefWindowProcW(hwnd, msg, wParam, lParam);
}

// ============================================================================
// Tool Mod Thread & Entry Points
// ============================================================================

std::thread g_uiThread;
std::atomic<bool> g_uiReady{false};

void UiThreadProc() {
    HRESULT hrCo = CoInitializeEx(nullptr, COINIT_APARTMENTTHREADED);
    g_hInstance = GetModuleHandleW(nullptr);

    LoadLayout();
    LoadSettingsFromWindhawk();
    UpdateThemeColors();

    if (FAILED(D2D1CreateFactory(D2D1_FACTORY_TYPE_SINGLE_THREADED,
                                 g_d2dFactory.GetAddressOf())) ||
        FAILED(DWriteCreateFactory(
            DWRITE_FACTORY_TYPE_SHARED, __uuidof(IDWriteFactory),
            reinterpret_cast<IUnknown**>(g_dwriteFactory.GetAddressOf())))) {
        Wh_Log(L"Failed to initialize Direct2D/DirectWrite");
        if (SUCCEEDED(hrCo)) CoUninitialize();
        g_uiReady = true;
        return;
    }

    CreateTextFormats();

    WNDCLASSEXW wc{sizeof(wc)};
    wc.lpfnWndProc = DrawerWndProc;
    wc.hInstance = g_hInstance;
    wc.hCursor = LoadCursorW(nullptr, IDC_ARROW);
    wc.lpszClassName = kDrawerClassName;
    RegisterClassExW(&wc);

    WNDCLASSEXW pwc{sizeof(pwc)};
    pwc.lpfnWndProc = PillWndProc;
    pwc.hInstance = g_hInstance;
    pwc.hCursor = LoadCursorW(nullptr, IDC_HAND);
    pwc.lpszClassName = kPillClassName;
    RegisterClassExW(&pwc);

    WNDCLASSEXW dwc{sizeof(dwc)};
    dwc.lpfnWndProc = DefWindowProcW;
    dwc.hInstance = g_hInstance;
    dwc.lpszClassName = kDropClassName;
    RegisterClassExW(&dwc);

    int x, y, w, h;
    ComputeDrawerBounds(x, y, w, h);
    g_winW = w;
    g_winH = h;

    g_hwnd = CreateWindowExW(WS_EX_TOPMOST | WS_EX_TOOLWINDOW, kDrawerClassName,
                             L"Phone & macOS Liquid App Drawer", WS_POPUP, x, y,
                             w, h, nullptr, nullptr, g_hInstance, nullptr);
    if (!g_hwnd) {
        if (SUCCEEDED(hrCo)) CoUninitialize();
        g_uiReady = true;
        return;
    }
    DragAcceptFiles(g_hwnd, TRUE);
    ApplyWindowDwmStyle(g_hwnd,
                        g_settings.drawerStyle != DrawerStyle::Fullscreen);

    g_dropHwnd = CreateWindowExW(
        WS_EX_LAYERED | WS_EX_TRANSPARENT | WS_EX_TOPMOST | WS_EX_TOOLWINDOW |
            WS_EX_NOACTIVATE,
        kDropClassName, L"", WS_POPUP, 0, 0, 100, 100, nullptr, nullptr,
        g_hInstance, nullptr);

    g_pillHwnd = CreateWindowExW(
        WS_EX_TOPMOST | WS_EX_TOOLWINDOW | WS_EX_NOACTIVATE, kPillClassName,
        L"Apps", WS_POPUP, 12, 12, 44, 44, nullptr, nullptr, g_hInstance,
        nullptr);
    if (g_pillHwnd) {
        DragAcceptFiles(g_pillHwnd, TRUE);
        ApplyWindowDwmStyle(g_pillHwnd, true);
        PositionFloatingPill();
    }

    RegisterConfiguredHotkey();
    UpdateKeyboardHook();
    UpdateTrayIcon();
    StartAppReload();
    g_stopWatcher = false;
    g_watchThread = std::thread(AppInstallWatcherWorker);

    g_uiReady = true;

    MSG msg;
    while (GetMessageW(&msg, nullptr, 0, 0) > 0) {
        TranslateMessage(&msg);
        DispatchMessageW(&msg);
    }

    g_stopWatcher = true;
    if (g_watchThread.joinable()) g_watchThread.join();
    g_stopLoader = true;
    if (g_loaderThread.joinable()) g_loaderThread.join();
    if (g_keyboardHook) {
        UnhookWindowsHookEx(g_keyboardHook);
        g_keyboardHook = nullptr;
    }
    if (g_dropHwnd) {
        DestroyWindow(g_dropHwnd);
        g_dropHwnd = nullptr;
    }
    ReleaseDropSurface();
    if (g_pillHwnd) {
        DestroyWindow(g_pillHwnd);
        g_pillHwnd = nullptr;
    }
    g_hwnd = nullptr;

    ReleaseIconBitmaps();
    g_apps.clear();
    g_fmtTitle.Reset();
    g_fmtBody.Reset();
    g_fmtLabel.Reset();
    g_fmtSmall.Reset();
    g_fmtBold.Reset();
    g_fmtIcon.Reset();
    g_fmtBadge.Reset();
    g_fmtHeader.Reset();
    g_fmtRail.Reset();
    g_fmtSection.Reset();
    g_pillFmt.Reset();
    g_dwriteFactory.Reset();
    g_d2dFactory.Reset();

    UnregisterClassW(kDropClassName, g_hInstance);
    UnregisterClassW(kPillClassName, g_hInstance);
    UnregisterClassW(kDrawerClassName, g_hInstance);
    if (SUCCEEDED(hrCo)) CoUninitialize();
}

BOOL WhTool_ModInit() {
    g_uiReady = false;
    g_uiThread = std::thread(UiThreadProc);
    for (int i = 0; i < 100 && !g_uiReady; i++) Sleep(10);
    return TRUE;
}

void WhTool_ModSettingsChanged() {
    if (g_hwnd) PostMessageW(g_hwnd, WM_APP_SETTINGS_CHANGED, 0, 0);
}

void WhTool_ModUninit() {
    if (g_hwnd) PostMessageW(g_hwnd, WM_CLOSE, 0, 0);
    if (g_uiThread.joinable()) g_uiThread.join();
}

}  // namespace

// ============================================================================
// Windhawk Tool Mod Boilerplate (runs isolated in windhawk.exe)
// ============================================================================

bool g_isToolModProcessLauncher;
HANDLE g_toolModProcessMutex;

void WINAPI EntryPoint_Hook() {
    Wh_Log(L">");
    ExitThread(0);
}

BOOL Wh_ModInit() {
    DWORD sessionId;
    if (ProcessIdToSessionId(GetCurrentProcessId(), &sessionId) &&
        sessionId == 0) {
        return FALSE;
    }

    bool isExcluded = false;
    bool isToolModProcess = false;
    bool isCurrentToolModProcess = false;
    int argc;
    LPWSTR* argv = CommandLineToArgvW(GetCommandLine(), &argc);
    if (!argv) {
        Wh_Log(L"CommandLineToArgvW failed");
        return FALSE;
    }

    for (int i = 1; i < argc; i++) {
        if (wcscmp(argv[i], L"-service") == 0 ||
            wcscmp(argv[i], L"-service-start") == 0 ||
            wcscmp(argv[i], L"-service-stop") == 0) {
            isExcluded = true;
            break;
        }
    }

    for (int i = 1; i < argc - 1; i++) {
        if (wcscmp(argv[i], L"-tool-mod") == 0) {
            isToolModProcess = true;
            if (wcscmp(argv[i + 1], WH_MOD_ID) == 0) {
                isCurrentToolModProcess = true;
            }
            break;
        }
    }

    LocalFree(argv);
    if (isExcluded) return FALSE;

    if (isCurrentToolModProcess) {
        g_toolModProcessMutex =
            CreateMutex(nullptr, TRUE, L"windhawk-tool-mod_" WH_MOD_ID);
        if (!g_toolModProcessMutex || GetLastError() == ERROR_ALREADY_EXISTS) {
            ExitProcess(1);
        }
        if (!WhTool_ModInit()) ExitProcess(1);

        IMAGE_DOS_HEADER* dosHeader =
            (IMAGE_DOS_HEADER*)GetModuleHandle(nullptr);
        IMAGE_NT_HEADERS* ntHeaders =
            (IMAGE_NT_HEADERS*)((BYTE*)dosHeader + dosHeader->e_lfanew);
        void* entryPoint =
            (BYTE*)dosHeader + ntHeaders->OptionalHeader.AddressOfEntryPoint;
        Wh_SetFunctionHook(entryPoint, (void*)EntryPoint_Hook, nullptr);
        return TRUE;
    }

    if (isToolModProcess) return FALSE;
    g_isToolModProcessLauncher = true;
    return TRUE;
}

void Wh_ModAfterInit() {
    if (!g_isToolModProcessLauncher) return;
    WCHAR currentProcessPath[MAX_PATH];
    switch (GetModuleFileName(nullptr, currentProcessPath,
                              ARRAYSIZE(currentProcessPath))) {
        case 0:
        case ARRAYSIZE(currentProcessPath):
            return;
    }
    WCHAR commandLine[MAX_PATH + 2 +
                      (sizeof(L" -tool-mod \"" WH_MOD_ID "\"") /
                       sizeof(WCHAR)) -
                      1];
    swprintf_s(commandLine, L"\"%s\" -tool-mod \"%s\"", currentProcessPath,
               WH_MOD_ID);

    HMODULE kernelModule = GetModuleHandle(L"kernelbase.dll");
    if (!kernelModule) kernelModule = GetModuleHandle(L"kernel32.dll");
    if (!kernelModule) return;

    using CreateProcessInternalW_t = BOOL(WINAPI*)(
        HANDLE, LPCWSTR, LPWSTR, LPSECURITY_ATTRIBUTES, LPSECURITY_ATTRIBUTES,
        WINBOOL, DWORD, LPVOID, LPCWSTR, LPSTARTUPINFOW, LPPROCESS_INFORMATION,
        PHANDLE);
    auto pCreateProcessInternalW = (CreateProcessInternalW_t)GetProcAddress(
        kernelModule, "CreateProcessInternalW");
    if (!pCreateProcessInternalW) return;

    STARTUPINFO si{.cb = sizeof(STARTUPINFO), .dwFlags = STARTF_FORCEOFFFEEDBACK};
    PROCESS_INFORMATION pi;
    if (!pCreateProcessInternalW(nullptr, currentProcessPath, commandLine,
                                 nullptr, nullptr, FALSE, NORMAL_PRIORITY_CLASS,
                                 nullptr, nullptr, &si, &pi, nullptr)) {
        return;
    }
    CloseHandle(pi.hProcess);
    CloseHandle(pi.hThread);
}

void Wh_ModSettingsChanged() {
    if (g_isToolModProcessLauncher) return;
    WhTool_ModSettingsChanged();
}

void Wh_ModUninit() {
    if (g_isToolModProcessLauncher) return;
    WhTool_ModUninit();
    ExitProcess(0);
}
