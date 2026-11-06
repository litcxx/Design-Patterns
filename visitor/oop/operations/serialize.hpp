#pragma once

#include "visitor.hpp"

namespace lit::operations {
class serialize : public visitor {
  public:
    void visit(const shapes::circle&) const override;
    void visit(const shapes::square&) const override;
};
}  // namespace lit::operations
