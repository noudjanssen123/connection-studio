#ifndef APP_HPP_
#define APP_HPP_

#include "Events.hpp"
#include "Broker.hpp"

namespace App {
    using EventBroker = Broker<
        events::EndpointCreated,
        events::PacketReceived,
        events::PacketTransmit
    >;
    
    int run();
    EventBroker& broker();
}

#endif // APP_HPP_