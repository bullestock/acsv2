#pragma once

#include <string>

std::string format(const char* format, ...) __attribute__((format(printf, 1, 2)));
