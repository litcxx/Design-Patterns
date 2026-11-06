#pragma once

namespace lit::operations {
class visitor;
}

namespace lit::shapes {
class shape {
  public:
    virtual ~shape() = default;
    virtual void accept(const operations::visitor&) = 0;
};
}  // namespace lit::shapes
