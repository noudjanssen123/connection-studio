#ifndef ENDPOINT_HPP_
#define ENDPOINT_HPP_

#include "Packet.hpp"
#include <optional>

class Endpoint
{
public:
    virtual void transmit(const Packet &packet) = 0;
    virtual std::optional<Packet> receive() = 0;
};

#endif // ENDPOINT_HPP_