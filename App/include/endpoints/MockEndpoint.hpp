#ifndef MOCK_ENDPOINT_HPP_
#define MOCK_ENDPOINT_HPP_

#include "Endpoint.hpp"
#include <optional>
#include <queue>

class MockEndpoint : public Endpoint
{
public:
    void transmit(const Packet &packet) final;
    std::optional<Packet> receive() final;
private:
    std::queue<Packet> mPackets;
};

#endif // MOCK_ENDPOINT_HPP_