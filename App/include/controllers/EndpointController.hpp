#ifndef ENDPOINT_CONTROLLER_HPP_
#define ENDPOINT_CONTROLLER_HPP_

#include "Endpoint.hpp"
#include <list>
#include <memory>

class EndpointController
{
public:
    static EndpointController &Get();
    void update();

    void drawWindows();

    template<typename T, typename... Args>
    std::shared_ptr<T> createEndpoint(Args&&... args)
    {
        auto ptr = std::make_shared<T>(std::forward<Args>(args)...);
        mEndpoints.push_back(ptr);
        return ptr;
    }

private:

    void cleanUp();

    std::list<std::weak_ptr<Endpoint>> mEndpoints;
};

#endif // ENDPOINT_CONTROLLER_HPP_