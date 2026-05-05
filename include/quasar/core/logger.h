#pragma once
#include <string>
#include <memory>
#include <spdlog/spdlog.h>

namespace quasar
{
    using LogLevel = spdlog::level::level_enum;

    class Logger
    {
    public:
        Logger() = delete;

        static void initialize(LogLevel level);
    
        static std::shared_ptr<spdlog::logger> get_engine_logger();
        static std::shared_ptr<spdlog::logger> get_client_logger();

    private:
        static std::shared_ptr<spdlog::logger> s_engine_logger;
        static std::shared_ptr<spdlog::logger> s_client_logger;
    };
}