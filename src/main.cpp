#include <Geode/Geode.hpp>

using namespace geode::prelude;

$on_mod(Loaded) {
    auto resources = Mod::get()->getResourcesDir();

    CCFileUtils::get()->addTexturePack(CCTexturePack{
        .m_id = "777gdonline.chillguy",
        .m_paths = { string::pathToString(resources) }
    });

    log::info("Chill Guy Cube texture pack registered.");
}
