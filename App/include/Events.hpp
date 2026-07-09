#ifndef EVENTS_HPP_
#define EVENTS_HPP_

#include "Packet.hpp"

namespace events {
    
    struct PacketReceived
    {
        Packet packet;
    };

    struct PacketTransmit
    {
        Packet packet;
    };

    struct EndpointCreated
    {

    };
}

#endif // EVENTS_HPP_