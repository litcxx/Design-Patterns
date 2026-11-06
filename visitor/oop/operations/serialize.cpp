#include "serialize.hpp"

#include <print>

namespace lit::operations {
void serialize::visit(const shapes::circle&) const { std::println("serialize circle"); }
void serialize::visit(const shapes::square&) const { std::println("serialize square"); }
}  // namespace lit::operations
