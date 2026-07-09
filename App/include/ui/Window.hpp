#ifndef WINDOW_HPP_
#define WINDOW_HPP_

#include "imgui.h"
#include <string>
namespace ui {
    class IWindow
    {
    public: 
        virtual void draw() = 0;
    };
    
    template<typename T>
    concept WindowBody = requires(T t) {t.draw(); };
    
    template<WindowBody Body>
    class Window : public IWindow
    {
    public:
        Window(const std::string &name)
            : mName(name)
        {

        }

        void setColor(ImColor color)
        {
            mColor = color;
        }

        void draw() override
        {
            ImGui::PushStyleColor(ImGuiCol_TitleBg,mColor.Value);
            ImGui::PushStyleColor(ImGuiCol_TitleBgActive,mColor.Value); // Active window
            ImGui::PushStyleColor(ImGuiCol_TitleBgCollapsed, mColor.Value);            
            if (ImGui::Begin(mName.c_str(),&mOpen))
            {
                mBody.draw();
            }
            ImGui::End();
            ImGui::PopStyleColor(3);
        }

    private:
        Body mBody;
        std::string mName;
        bool mOpen{true};
        ImColor mColor{IM_COL32(40, 40, 40, 255)};
    };
}


#endif // WINDOW_HPP_