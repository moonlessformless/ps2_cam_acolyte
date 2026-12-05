#include "utils.h"
#include <iostream>
#include <cstdarg>
#include <cstdio>
#include <cstdlib>
#include <vector>
#include <mach-o/dyld.h>

void error::fatal_error(const char* str, ...)
{
    static char s_printf_buf[1024];
    va_list args;
    va_start(args, str);
    vsnprintf(s_printf_buf, sizeof(s_printf_buf), str, args);
    va_end(args);
    std::cerr << s_printf_buf << std::endl;

	exit(1);
}

std::filesystem::path get_executable_dir()
{
    uint32_t size = 0;
    _NSGetExecutablePath(nullptr, &size);
    std::vector<char> buf(size);
    if (_NSGetExecutablePath(buf.data(), &size) == 0)
    {
        std::error_code ec;
        auto canonical = std::filesystem::weakly_canonical(buf.data(), ec);
        if (!ec)
        {
            return canonical.parent_path();
        }
        return std::filesystem::path(buf.data()).parent_path();
    }
    return std::filesystem::current_path();
}

std::filesystem::path get_app_data_dir()
{
    auto exe_dir = get_executable_dir();
    // If running from inside an .app bundle (Foo.app/Contents/MacOS), store user files next to the .app
    if (exe_dir.filename() == "MacOS" && exe_dir.parent_path().filename() == "Contents")
    {
        return exe_dir.parent_path().parent_path().parent_path();
    }
    return exe_dir;
}