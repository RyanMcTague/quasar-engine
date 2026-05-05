#pragma once
#include <memory>
#include <forward_list>

#define QU_ENGINE_BUILD
#define QU_USE_ASSERTS

#ifdef QU_ENGINE_BUILD
#define QU_INTERNAL_LOGGER_FUNC get_engine_logger
#else
#define QU_INTERNAL_LOGGER_FUNC get_client_logger
#endif


#include <signal.h>
#define QU_DEBUG_BREAK() raise(SIGTRAP)


#define QU_LOG_ERROR(...) quasar::Logger::QU_INTERNAL_LOGGER_FUNC()->error(__VA_ARGS__)
#define QU_LOG_WARN(...) quasar::Logger::QU_INTERNAL_LOGGER_FUNC()->warn(__VA_ARGS__)
#define QU_LOG_INFO(...) quasar::Logger::QU_INTERNAL_LOGGER_FUNC()->info(__VA_ARGS__)
#define QU_LOG_DEBUG(...) quasar::Logger::QU_INTERNAL_LOGGER_FUNC()->debug(__VA_ARGS__)
#define QU_LOG_TRACE(...) quasar::Logger::QU_INTERNAL_LOGGER_FUNC()->trace(__VA_ARGS__)

namespace quasar
{
    template<typename T>
    using Pointer = std::shared_ptr<T>;

    template<typename T, typename ...TArgs>
    Pointer<T> create_pointer(TArgs&& ...args)
    {
        return std::make_shared<T>(std::forward<TArgs>(args)...);
    }
}

#include "quasar/core/assert.h"
#include "quasar/core/logger.h"
