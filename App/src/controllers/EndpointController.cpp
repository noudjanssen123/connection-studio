#include "controllers/EndpointController.hpp"
#include "Endpoint.hpp"
#include <algorithm>
#include <cstddef>
#include <memory>
#include <spdlog/spdlog.h>


EndpointController &EndpointController::Get()
{
    static EndpointController controller;
    return controller;
}

void EndpointController::update()
{
    cleanUp();
    for (auto &weakEndpoint : mEndpoints)
    {
        auto endpoint = weakEndpoint.lock();
        endpoint->receive();
    }
}

void EndpointController::cleanUp()
{
    std::size_t before = mEndpoints.size();
    auto newEnd = std::remove_if(mEndpoints.begin(),mEndpoints.end(),[](std::weak_ptr<const Endpoint> ptr)
    {
        return ptr.expired();
    });
    mEndpoints.erase(newEnd, mEndpoints.end());
    std::size_t after = mEndpoints.size();
    if (before != after)
    {
        spdlog::info("Removed {} endpoints, after cleanup: {} remain",before - after,after);
    }
}
