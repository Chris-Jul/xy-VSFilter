#pragma once

namespace SubtitleHotkeys
{
    enum Action { Up, Down, Reset, Properties, Count };
    constexpr DWORD Shift = 0x0100;
    constexpr DWORD Ctrl = 0x0200;
    constexpr DWORD Alt = 0x0400;
    constexpr DWORD Modifiers = Shift | Ctrl | Alt;

    struct Settings
    {
        DWORD enabled;
        DWORD enabledActions;
        DWORD chord[Count];
    };

    inline Settings Defaults()
    {
        return {1, (1u << Count) - 1, {Ctrl | VK_F7, Ctrl | VK_F8, Ctrl | VK_F9, Ctrl | VK_F10}};
    }

    inline bool IsBindableKey(DWORD key)
    {
        return key > VK_XBUTTON2 && key < 0xff &&
            key != VK_SHIFT && key != VK_CONTROL && key != VK_MENU &&
            key != VK_LWIN && key != VK_RWIN &&
            !(key >= VK_LSHIFT && key <= VK_RMENU);
    }

    inline bool AreValid(const Settings& settings)
    {
        if (settings.enabled > 1 || settings.enabledActions >= (1u << Count))
            return false;
        for (int i = 0; i < Count; ++i)
        {
            const DWORD chord = settings.chord[i];
            if ((chord & ~(Modifiers | 0xffu)) || !IsBindableKey(chord & 0xffu))
                return false;
            for (int j = 0; j < i; ++j)
                if (chord == settings.chord[j])
                    return false;
        }
        return true;
    }

    inline DWORD ModifierState()
    {
        return ((GetAsyncKeyState(VK_SHIFT) & 0x8000) ? Shift : 0) |
               ((GetAsyncKeyState(VK_CONTROL) & 0x8000) ? Ctrl : 0) |
               ((GetAsyncKeyState(VK_MENU) & 0x8000) ? Alt : 0);
    }
}

MIDL_INTERFACE("060E6625-27A4-4220-933D-65C4D0F95622")
IXySubtitleHotkeys : public IUnknown
{
public:
    STDMETHOD(GetHotkeySettings)(SubtitleHotkeys::Settings* settings) PURE;
    STDMETHOD(SetHotkeySettings)(const SubtitleHotkeys::Settings* settings) PURE;
    STDMETHOD(ConfigureHotkeys)(BOOL configure) PURE;
};
