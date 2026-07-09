#ifndef PACKET_HPP_
#define PACKET_HPP_

#include <chrono>
#include <initializer_list>
#include <vector>
#include <cstdint>
#include <span>

class Packet
{
public:
    using TimeStamp = std::chrono::time_point<std::chrono::high_resolution_clock>;

    Packet() = default;
    Packet(std::initializer_list<uint8_t> data);
    Packet(std::span<uint8_t> data);
    Packet(const Packet &other);
    Packet &operator=(const Packet &other);

    const std::vector<uint8_t> &buffer() const;
    const TimeStamp &timestamp() const;
private:
    std::vector<uint8_t> mData;
    TimeStamp mTimestamp{std::chrono::high_resolution_clock::now()};
};

#endif // PACKET_HPP_