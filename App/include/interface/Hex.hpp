#ifndef INTERFACE_HEX_HPP_
#define INTERFACE_HEX_HPP_

#include "App.hpp"

class HexWindowBody : public App::EventBroker::Subscriber
{
public:
    HexWindowBody();
    ~HexWindowBody();
    void draw();
    void notify(const App::EventBroker::Message &msg) override;
};

#endif // INTERFACE_HEX_HPP_