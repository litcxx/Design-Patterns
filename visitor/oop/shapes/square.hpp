#pragma once

#include "shape.hpp"

namespace lit::shapes {
class square : public shape {
  public:
    void accept(const operations::visitor& visitor) override;
};
}  // namespace lit::shapes
