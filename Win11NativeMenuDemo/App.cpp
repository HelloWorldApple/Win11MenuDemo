#include "pch.h"
#include "App.h"
#include "MainWindow.h"

using namespace winrt;
using namespace Microsoft::UI::Xaml;

// To learn more about WinUI, the WinUI project structure,
// and more about our project templates, see: http://aka.ms/winui-project-info.

namespace winrt::Win11NativeMenuDemo::implementation
{
    /// <summary>
    /// Initializes the singleton application object.  This is the first line of authored code
    /// executed, and as such is the logical equivalent of main() or WinMain().
    /// </summary>
    App::App() noexcept
    {
        // Xaml objects should not call InitializeComponent during construction.
        // See https://github.com/microsoft/cppwinrt/blob/master/nuget/microsoft.ui.xaml.cpp/impl/Microsoft.UI.Xaml.cpp/GlobalNamespace/ComponentInitializeError.md
    }

    void App::OnLaunched(LaunchActivatedEventArgs const&)
    {
        auto window = make<MainWindow>();
        window.Activate();
    }
}