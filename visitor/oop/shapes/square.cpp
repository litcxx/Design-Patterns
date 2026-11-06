#include "square.hpp"

#include "visitor.hpp"

namespace lit::shapes {
void square::accept(const operations::visitor& visitor) { visitor.visit(*this); }
}  // namespace lit::shapes
