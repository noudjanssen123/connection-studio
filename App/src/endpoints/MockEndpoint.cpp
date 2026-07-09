#include "endpoints/MockEndpoint.hpp"
#include <optional>

void MockEndpoint::transmit(const Packet &packet)
{
    mPackets.push(packet);
}

std::optional<Packet> MockEndpoint::receive()
{
    if (!mPackets.empty())
    {
        auto packet = mPackets.front();
        mPackets.pop();
        return packet;
    }
    return {};
}