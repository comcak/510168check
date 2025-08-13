#pragma once
#include <unordered_map>
#include <memory>
#include <string>
#include <functional>
#include <mutex>

template<typename T>
class Factory {
    std::unordered_map<std::string, std::function<std::shared_ptr<T>()>> creators; //ten -> con tro
    mutable std::mutex mtx;

    Factory() = default;
public:
    Factory(const Factory&) = delete;
    Factory& operator=(const Factory&) = delete;

    //tránh copy
    static Factory& instance() {
        static Factory instance;
        return instance;
    }

    //dang ki parser
    void registerWith(const std::string& key, std::function<std::shared_ptr<T>()> creator) {
        std::lock_guard<std::mutex> lock(mtx);
        creators[key] = std::move(creator);
    }

    std::shared_ptr<T> create(const std::string& key) const {
        std::lock_guard<std::mutex> lock(mtx);
        auto it = creators.find(key);
        if (it != creators.end()) {
            return it->second();
        }
        return nullptr;
    }
};
