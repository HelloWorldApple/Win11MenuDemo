#pragma once
#include "App.xaml.h"

namespace winrt::Win11NativeMenuDemo::implementation
{
    struct App : AppT<App>
    {
        App() noexcept;

        void OnLaunched(Microsoft::UI::Xaml::LaunchActivatedEventArgs const&);

    private:
        winrt::Microsoft::UI::Xaml::Window m_window{ nullptr };
    };
}