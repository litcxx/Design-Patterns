#include "draw.hpp"

#include <print>

namespace lit::operations {
void draw::visit(const shapes::circle&) const { std::println("draw circle"); }
void draw::visit(const shapes::square&) const { std::println("draw square"); }

}  // namespace lit::operations
