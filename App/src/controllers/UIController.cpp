#include "controllers/UIController.hpp"

UIController &UIController::Get()
{
    static UIController controller;
    return controller;
}

void UIController::drawAllComponents()
{
    mMenu.draw();

    for (auto window : mWindows)
    {
        window->draw();
    }
}

void UIController::addWindow(std::shared_ptr<ui::IWindow> window)
{
    mWindows.push_back(window);
}