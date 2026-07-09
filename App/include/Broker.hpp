#ifndef BROKER_HPP_
#define BROKER_HPP_

#include <list>
#include <variant>

template<typename... Topics>
class Broker
{
public:
    using Message = std::variant<Topics...>;

    struct Subscriber
    {
        virtual void notify(const Message &msg) = 0;
    };

    template<typename Topic>
    void publish(const Topic &topic)
    {
        mSubscribers.cleanup();
        for (Subscriber *sub : mSubscribers)
        {
            sub->notify(topic);
        }
    }

    void subscribe(Subscriber* subscriber)
    {
        mSubscribers.push_back(subscriber);
    }

    void unsubscribe(Subscriber* subscriber)
    {
        auto it = std::ranges::find(mSubscribers,subscriber);
        if (it != mSubscribers.end())
        {
            mSubscribers.erase(it);
        }
    }

private:
    std::list<Subscriber *> mSubscribers;
};

#endif // BROKER_HPP_