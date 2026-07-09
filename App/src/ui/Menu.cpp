#include "ui/Menu.hpp"

#include "controllers/EndpointController.hpp"
#include "controllers/UIController.hpp"
#include "endpoints/MockEndpoint.hpp"
#include "imgui.h"
#include "interface/Hex.hpp"
#include <memory>

namespace ui
{
    void Menu::draw()
    {
        if (ImGui::BeginMainMenuBar())
        {
            if (ImGui::BeginMenu("File"))
            {
                if (ImGui::MenuItem("Exit"))
                {

                }
                ImGui::EndMenu();
            }
            if (ImGui::BeginMenu("Endpoints"))
            {
                if (ImGui::BeginMenu("New"))
                {
                    if (ImGui::MenuItem("Mock"))
                    {
                        auto endpoint = EndpointController::Get().createEndpoint<MockEndpoint>();
                    }
                    if (ImGui::MenuItem("File"))
                    {
                    }
                    if (ImGui::MenuItem("Serial"))
                    {
                    }
                    if (ImGui::MenuItem("TCP"))
                    {
                    }
                    if (ImGui::MenuItem("UDP"))
                    {
                    }
                    if (ImGui::MenuItem("MQTT"))
                    {
                    }

                    ImGui::EndMenu();
                }
                ImGui::EndMenu();
            }
            if (ImGui::BeginMenu("Codecs"))
            {
                if (ImGui::MenuItem("New"))
                {

                }
                ImGui::EndMenu();
            }
            if (ImGui::BeginMenu("Interfaces"))
            {
                if (ImGui::BeginMenu("New"))
                {
                    if (ImGui::MenuItem("hex"))
                    {
                        auto window = std::make_shared<Window<HexWindowBody>>("Hex 1");
                        window->setColor(ImColor{40,180,40});
                        UIController::Get().addWindow(window);
                    }
                    ImGui::EndMenu();
                }
                ImGui::EndMenu();
            }
        }
        ImGui::EndMainMenuBar();
    }
} // namespace ui
