
#include <RE/Skyrim.h>
#include <SKSE/SKSE.h>

SKSEPluginLoad(const SKSE::LoadInterface* skse)
{
    SKSE::Init(skse);

    auto* messaging = SKSE::GetMessagingInterface();
    if (!messaging) {
        return false;
    }

    return messaging->RegisterListener(
        [](SKSE::MessagingInterface::Message* message) {
            if (!message) {
                return;
            }

            if (message->type == SKSE::MessagingInterface::kPostLoadGame) {
                RE::DebugMessageBox("Hello World!");
            }
        }
    );
}
