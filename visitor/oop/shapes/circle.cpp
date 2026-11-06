#include "circle.hpp"

#include "visitor.hpp"

namespace lit::shapes {
void circle::accept(const operations::visitor& visitor) { visitor.visit(*this); }

}  // namespace lit::shapes
