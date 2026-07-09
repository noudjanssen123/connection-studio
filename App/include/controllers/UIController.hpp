#ifndef UI_CONTROLLER_HPP_
#define UI_CONTROLLER_HPP_

#include "ui/Window.hpp"

#include "ui/Menu.hpp"
#include <memory>
#include <vector>

class UIController
{
public:
    static UIController &Get();
    void addWindow(std::shared_ptr<ui::IWindow> window);
    void drawAllComponents();
private:
    void cleanUp();
    
    std::vector<std::shared_ptr<ui::IWindow>> mWindows;
    ui::Menu mMenu;
};

#endif // UI_CONTROLLER_HPP_