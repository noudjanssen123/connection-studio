#include "interface/Hex.hpp"
#include "App.hpp"

HexWindowBody::HexWindowBody()
{
    App::broker().subscribe(this);
}

HexWindowBody::~HexWindowBody()
{
    App::broker().unsubscribe(this);
}


void HexWindowBody::draw()
{
    
}

void HexWindowBody::notify(const App::EventBroker::Message &msg)
{
    (void)msg;
}