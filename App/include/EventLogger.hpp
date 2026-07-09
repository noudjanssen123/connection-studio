#ifndef EVENT_LOGGER_HPP_
#define EVENT_LOGGER_HPP_

#include "App.hpp"
#include "Events.hpp"

class EventLogger : public App::EventBroker::Subscriber
{
public:
    void operator()(const events::EndpointCreated &event);
    void operator()(const events::PacketReceived &event);
    void operator()(const events::PacketTransmit &event);
    void operator()(const auto &event);
    
    void notify(const App::EventBroker::Message &msg) final;
};

#endif // EVENT_LOGGER_HPP_