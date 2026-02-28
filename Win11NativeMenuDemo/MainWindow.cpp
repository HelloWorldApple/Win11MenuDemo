#include "pch.h"
#include "MainWindow.h"
#include "MainWindow.g.cpp"
#include <winrt/Microsoft.UI.Xaml.Media.h>
#include <winrt/Microsoft.UI.Xaml.Controls.h>
#include <winrt/Microsoft.UI.Xaml.Controls.Primitives.h>
#include <winrt/Microsoft.UI.Xaml.Input.h>
#include <winrt/Windows.UI.Core.h>
#include <winrt/Microsoft.UI.Input.h>
#include <windows.ui.composition.interop.h>
#include <dwmapi.h>
#include <windows.h>

using namespace winrt;
using namespace Microsoft::UI::Xaml;
using namespace Microsoft::UI::Xaml::Controls;
using namespace Microsoft::UI::Xaml::Media;
using namespace Microsoft::UI::Composition;

namespace winrt::Win11NativeMenuDemo::implementation
{
    MainWindow::MainWindow()
    {
        InitializeComponent();
        
        // Make the window borderless and transparent
        this->ExtendsContentIntoTitleBar(true);
        this->SetTitleBar(nullptr);
        
        // Remove the default title bar content
        this->Content(new Grid());
        
        // Handle loaded event to show the context menu
        this->Loaded({ this, &MainWindow::OnLoaded });
    }

    int32_t MainWindow::MyProperty()
    {
        return m_myProperty;
    }

    void MainWindow::MyProperty(int32_t value)
    {
        m_myProperty = value;
    }

    void MainWindow::OnKeyDown(IInspectable const&, Input::KeyRoutedEventArgs const& args)
    {
        // Handle key presses
    }

    void MainWindow::OnLoaded(IInspectable const&, RoutedEventArgs const&)
    {
        // Hide the main window initially
        this->Visibility(Microsoft::UI::Xaml::Visibility::Collapsed);
        
        // Show the context menu at the mouse position
        ShowContextMenu();
    }

    void MainWindow::ShowContextMenu()
    {
        // Create the main menu flyout
        MenuFlyout menuFlyout;
        
        // Create main menu items
        MenuFlyoutItem item1;
        item1.Text(L"Option 1");
        
        MenuFlyoutItem item2;
        item2.Text(L"Option 2");
        
        MenuFlyoutSubItem subMenuItem;
        subMenuItem.Text(L"Submenu");
        
        // Create submenu items
        MenuFlyoutItem subItem1;
        subItem1.Text(L"Sub Option 1");
        subItem1.Click({ this, &MainWindow::OnSubmenuItemClicked });
        
        MenuFlyoutItem subItem2;
        subItem2.Text(L"Sub Option 2");
        subItem2.Click({ this, &MainWindow::OnSubmenuItemClicked });
        
        // Add submenu items to submenu
        subMenuItem.Items().Append(subItem1);
        subMenuItem.Items().Append(subItem2);
        
        // Add items to main menu
        menuFlyout.Items().Append(item1);
        menuFlyout.Items().Append(item2);
        menuFlyout.Items().Append(subMenuItem);
        
        // Apply acrylic effect to the menu
        // This requires custom rendering which is complex in WinUI 3
        // For now we'll just show the basic menu
        
        // Show the menu at the current mouse position
        POINT pt;
        GetCursorPos(&pt);
        menuFlyout.ShowAt(nullptr, { static_cast<float>(pt.x), static_cast<float>(pt.y) });
        
        // Store reference to the menu
        m_menuFlyout = menuFlyout;
        
        // After showing the menu, hide the main window again if needed
        this->Visibility(Microsoft::UI::Xaml::Visibility::Collapsed);
    }

    void MainWindow::OnMenuOpened(IInspectable const& sender, RoutedEventArgs const& e)
    {
        // Handle menu opening
    }

    void MainWindow::OnSubmenuItemClicked(IInspectable const& sender, RoutedEventArgs const& e)
    {
        // Handle submenu item click
        // Keep the acrylic effect visible
    }

    void MainWindow::SetupAcrylicEffect()
    {
        // Implementation of acrylic effect for the menu
        // This would involve using Composition APIs to create the blur effect
    }
}