#pragma once
#include "MainWindow.xaml.g.h"

namespace winrt::Win11NativeMenuDemo::implementation
{
    struct MainWindow : MainWindowT<MainWindow>
    {
        MainWindow() = default;

        int32_t MyProperty();
        void MyProperty(int32_t value);

    private:
        int32_t m_myProperty{ 0 };
    };
}