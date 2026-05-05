#include "quasar/core/logger.h"
#include <spdlog/sinks/stdout_color_sinks.h>
#include <spdlog/sinks/basic_file_sink.h>
#include <vector>

std::shared_ptr<spdlog::logger> quasar::Logger::s_engine_logger = nullptr;
std::shared_ptr<spdlog::logger> quasar::Logger::s_client_logger = nullptr;

void quasar::Logger::initialize(LogLevel level)
{
    auto engine_console_sink = std::make_shared<spdlog::sinks::stdout_color_sink_mt>();
    auto engine_file_sink = std::make_shared<spdlog::sinks::basic_file_sink_mt>("tmp/engine_logs.txt", true);
    std::vector<spdlog::sink_ptr> engine_sinks { engine_console_sink, engine_file_sink };

    auto engine_logger = std::make_shared<spdlog::logger>("engine", engine_sinks.begin(), engine_sinks.end());
    spdlog::register_logger(engine_logger);
    s_engine_logger = engine_logger;

    auto client_console_sink = std::make_shared<spdlog::sinks::stdout_color_sink_mt>();;
    auto client_file_sink = std::make_shared<spdlog::sinks::basic_file_sink_mt>("tmp/client_logs.txt", true);
    std::vector<spdlog::sink_ptr> client_sinks { engine_console_sink, engine_file_sink };
    
    auto client_logger = std::make_shared<spdlog::logger>("client", client_sinks.begin(), client_sinks.end());
    spdlog::register_logger(client_logger);
    s_client_logger = client_logger;

    spdlog::set_level(level);
}

std::shared_ptr<spdlog::logger> quasar::Logger::get_engine_logger()
{
    return s_engine_logger;
}

std::shared_ptr<spdlog::logger> quasar::Logger::get_client_logger()
{
    return s_client_logger;
}