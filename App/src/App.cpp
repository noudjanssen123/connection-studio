#include "App.hpp"

#include <memory>
#include <raylib.h>
#include "EventLogger.hpp"
#include "controllers/EndpointController.hpp"
#include "controllers/UIController.hpp"
#include "rlImGui.h"

App::EventBroker gBroker;
EventLogger gEventLogger;

void setup();
void update();
void draw();
void teardown();

int App::run()
{
    setup();
    while (!WindowShouldClose())
    {
        update();
        draw();
    }
    teardown();
    return 0;
}

App::EventBroker& App::broker()
{
    return gBroker;
}

void setup()
{
    gBroker.subscribe(&gEventLogger);

    SetTraceLogLevel(LOG_WARNING);
    SetConfigFlags(FLAG_WINDOW_RESIZABLE);
    
    InitWindow(1200,800,"connection-studio");
    SetTargetFPS(60);
    rlImGuiSetup(true);
}

void update()
{
    EndpointController::Get().update();
}

void draw()
{
    BeginDrawing();
    Color c = {25,25,25,255};
    ClearBackground(c);
    rlImGuiBegin();

    UIController::Get().drawAllComponents();
    
    rlImGuiEnd();
    EndDrawing();
}

void teardown()
{
    rlImGuiShutdown();
    CloseWindow();
}