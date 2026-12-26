#include <Geode/Geode.hpp>
#include <km7dev.server_api/include/ServerAPIEvents.hpp>

using namespace geode::prelude;

$on_mod(Loaded) {
    ServerAPIEvents::registerServer("https://dansgdps.ps.fhgdps.com/", 10);
}
