#pragma once

#include "shape.hpp"

namespace lit::shapes {
class circle : public shape {
  public:
    void accept(const operations::visitor&) override;
};
}  // namespace lit::shapes
