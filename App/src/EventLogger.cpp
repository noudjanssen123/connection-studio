#include "EventLogger.hpp"
#include "App.hpp"
#include "spdlog/spdlog.h"
#include <typeinfo>
#include <variant>

void EventLogger::operator()(const events::EndpointCreated &event)
{
    (void)event;
    spdlog::info("Endpoint created!");
}

void EventLogger::operator()(const events::PacketReceived &event)
{
    spdlog::info("Packet received: {} Bytes",event.packet.buffer().size());
}

void EventLogger::operator()(const events::PacketTransmit &event)
{
    spdlog::info("Packet transmitted: {} Bytes",event.packet.buffer().size());
}

void EventLogger::operator()(const auto &event)
{
    spdlog::warn("Event of type: {} is not yet implemented!",std::type_info(event).name());
}


void EventLogger::notify(const App::EventBroker::Message &msg)
{
    std::visit(*this,msg);
}