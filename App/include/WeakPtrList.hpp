#ifndef WEAK_PTR_LIST_HPP_
#define WEAK_PTR_LIST_HPP_

#include <list>
#include <memory>

template<typename T>
class WeakPtrList : public std::list<std::weak_ptr<T>>
{
public:
    void cleanup()
    {
        std::erase_if(*this,[](const std::weak_ptr<T> ptr){
            return ptr.expired();
        });
    }
};

#endif // WEAK_PTR_LIST_HPP_