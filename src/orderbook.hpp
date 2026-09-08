#ifndef ORDERBOOK_HPP
#define ORDERBOOK_HPP

#include <vector>
#include <string>
#include <string_view>
#include <cstdlib>

namespace ob {
    class OrderBook {
    public:
        OrderBook(std::vector<std::pair<std::string, unsigned long>> levels);
        volume_type get_volume(const std::string_view price_level)
    {
        auto price = (unsigned long)(std::strtod(price_level.data(), nullptr)*100);
        return mBuffer[price % mBuffer.size()];
    }
    private:

        std::vector<unsigned long> mBuffer;
    };
}

#endif
