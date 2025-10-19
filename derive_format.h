//
// Created by ankur on 19-10-2025.
//

#ifndef PRINT_TEST_DERIVE_FORMAT_H
#define PRINT_TEST_DERIVE_FORMAT_H

#include <print>
#include "boost/pfr.hpp"

#define DERIVE_FORMAT(T)                                                \
    template <>                                                         \
    struct std::formatter<T> : std::formatter<std::string> {            \
        auto format(const T& p, auto& ctx) const {                      \
            std::string fmt{"{"};                                       \
            boost::pfr::for_each_field_with_name(p,                     \
                [&](std::string_view name, const auto& value) {         \
                    fmt += std::format(" {}: {},", name, value);        \
                });                                                     \
            fmt.pop_back();                                             \
            fmt += " }";                                                \
            return std::formatter<std::string>::format(fmt, ctx);       \
        }                                                               \
    };                                                                  \

#endif //PRINT_TEST_DERIVE_FORMAT_H