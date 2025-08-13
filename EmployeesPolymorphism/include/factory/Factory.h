#include <unordered_map>
#include <functional>
#include <memory>
#include <string>

template<typename Interface>
class Factory {
public:
    using Creator = std::function<std::shared_ptr<Interface>()>;

    static Factory& instance() {
        static Factory factory;
        return factory;
    }

    void registerWith(const std::string& key, Creator creator) {
        creators[key] = creator;
    }

    std::shared_ptr<Interface> create(const std::string& key) const {
        auto it = creators.find(key);
        if (it != creators.end()) {
            return it->second();
        }
        return nullptr;
    }

private:
    std::unordered_map<std::string, Creator> creators;
};
