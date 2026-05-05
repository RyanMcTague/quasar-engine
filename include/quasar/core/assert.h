#pragma once
#include "quasar/core/base.h"
#ifdef QU_USE_ASSERTS

#define QU_ASSERT(condition, message, ...) \
    do                                     \
    {                                      \
        if (!(condition))                  \
        {                                  \
            QU_LOG_ERROR(message);         \
            QU_DEBUG_BREAK();              \
        }                                  \
    } while (false)
#else
#define QU_ASSERT(condition, message, ...)
#endif