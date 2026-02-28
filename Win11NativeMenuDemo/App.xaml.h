#pragma once
#include "App.xaml.g.h"

namespace winrt::Win11NativeMenuDemo::implementation
{
    struct App : AppT<App>
    {
        App() = default;

        void OnLaunched(Microsoft::UI::Xaml::LaunchActivatedEventArgs const&);

    private:
        void EnsureWindow();
        winrt::Microsoft::UI::Xaml::Window window{ nullptr };
    };
}