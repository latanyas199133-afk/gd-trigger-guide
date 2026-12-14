#include <Geode/Geode.hpp>
#include <Geode/modify/SetupTriggerPopup.hpp>

using namespace geode::prelude;

namespace trigger_guide {
    struct HelpEntry {
        int objectID;
        char const* title;
        char const* description;
    };

    constexpr HelpEntry ENTRIES[] = {
        {
            899,
            "COLOR TRIGGER",
            "Changes a color channel.\n\n"
            "Color ID: chooses which channel to change.\n"
            "Color: sets the new color.\n"
            "Duration: controls how long the transition takes.\n"
            "Blending: mixes the channel color with objects underneath."
        },
        {
            901,
            "MOVE TRIGGER",
            "Moves objects assigned to a group.\n\n"
            "Target Group ID: chooses which objects move.\n"
            "Move X / Move Y: sets the horizontal and vertical distance.\n"
            "Duration: controls how long the movement takes.\n"
            "Easing: changes how the movement accelerates or slows down."
        },
        {
            1006,
            "PULSE TRIGGER",
            "Temporarily changes a color channel, then returns it.\n\n"
            "Color ID: chooses the channel to pulse.\n"
            "Color / HSV: sets the pulse color or color adjustment.\n"
            "Fade In, Hold, Fade Out: control the pulse timing."
        },
        {
            1007,
            "ALPHA TRIGGER",
            "Fades a group of objects in or out.\n\n"
            "Target Group ID: chooses which objects are affected.\n"
            "Opacity: sets how visible they become (0 is invisible, 1 is fully visible).\n"
            "Duration: controls how long the fade takes.\n"
            "Easing: changes how the fade accelerates or slows down."
        },
        {
            1049,
            "TOGGLE TRIGGER",
            "Turns a group of objects on or off.\n\n"
            "Target Group ID: chooses which objects are affected.\n"
            "Activate: shows or enables the group.\n"
            "Deactivate: hides or disables the group."
        },
        {
            1268,
            "SPAWN TRIGGER",
            "Runs triggers assigned to a group.\n\n"
            "Target Group ID: chooses which group of triggers to run.\n"
            "Delay: waits this many seconds before running the group.\n"
            "Spawn Triggered: lets this trigger be activated by another Spawn trigger."
        },
        {
            1346,
            "ROTATE TRIGGER",
            "Rotates objects assigned to a group.\n\n"
            "Target Group ID: chooses which objects rotate.\n"
            "Degrees: sets the amount and direction of rotation.\n"
            "Duration: controls how long the rotation takes.\n"
            "Easing: changes how the rotation accelerates or slows down."
        },
        {
            1347,
            "FOLLOW TRIGGER",
            "Makes one group follow another group.\n\n"
            "Target Group ID: chooses the group that follows.\n"
            "Follow Group ID: chooses the group to follow.\n"
            "X / Y Offset: adjusts the follower's distance from its target.\n"
            "Duration: controls how quickly the follow effect is applied."
        },
        {
            1520,
            "SHAKE TRIGGER",
            "Shakes the screen when activated.\n\n"
            "Strength: controls how far the screen moves.\n"
            "Interval: controls how frequently the shake changes direction.\n"
            "Duration: controls how long the screen shakes."
        },
        {
            2067,
            "SCALE TRIGGER",
            "Changes the size of objects assigned to a group.\n\n"
            "Target Group ID: chooses which objects scale.\n"
            "Scale: sets the final size (1 is the original size).\n"
            "Duration: controls how long the resize takes.\n"
            "Easing: changes how the resize accelerates or slows down."
        },
    };

    HelpEntry const* getEntry(int objectID) {
        for (auto const& entry : ENTRIES) {
            if (entry.objectID == objectID) return &entry;
        }
        return nullptr;
    }
}

class $modify(TriggerGuidePopup, SetupTriggerPopup) {
    bool init(EffectGameObject* trigger, CCArray* triggers, float width, float height, int background) {
        if (!SetupTriggerPopup::init(trigger, triggers, width, height, background)) {
            return false;
        }

        if (trigger) {
            if (auto entry = trigger_guide::getEntry(trigger->m_objectID)) {
                this->addHelpButton(entry->title, entry->description, 0.7f);
            }
        }
        return true;
    }
};

$on_mod(Loaded) {
    log::info("Trigger Guide v0.1.0 loaded.");
}
