#include "Packet.hpp"
#include <chrono>
#include <initializer_list>

Packet::Packet(std::initializer_list<uint8_t> data)
    : mData{data}, 
      mTimestamp{std::chrono::high_resolution_clock::now()}
{

}

Packet::Packet(std::span<uint8_t> data)
    : mTimestamp{std::chrono::high_resolution_clock::now()}
{
    mData.insert(mData.end(),data.begin(),data.end());
}


Packet::Packet(const Packet &other)
    : mTimestamp{std::chrono::high_resolution_clock::now()}
{   
    mData = other.mData;
}

Packet &Packet::operator=(const Packet &other)
{
    mData = other.mData;
    mTimestamp = other.mTimestamp;
    return *this;
}

const std::vector<uint8_t> &Packet::buffer() const
{
    return mData;
}

const Packet::TimeStamp &Packet::timestamp() const
{
    return mTimestamp;
}