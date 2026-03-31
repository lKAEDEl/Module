#include "MySpartaLog/Public/MySpartaLog.h"
#include "Modules/ModuleManager.h"

DEFINE_LOG_CATEGORY(LogMySpartaPlugin);

class FMySpartaLogModule : public IModuleInterface
{
public:
    virtual void StartupModule() override
    {
        UE_LOG(LogMySpartaPlugin, Display, TEXT("MySpartaLog Plugin Module Started"));
    }

    virtual void ShutdownModule() override
    {
        UE_LOG(LogMySpartaPlugin, Display, TEXT("MySpartaLog Plugin Module Shutdown"));
    }
};

IMPLEMENT_MODULE(FMySpartaLogModule, MySpartaLog);