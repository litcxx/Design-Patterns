#pragma once

namespace lit::shapes {
class circle;
class square;
}  // namespace lit::shapes

namespace lit::operations {
class visitor {
  public:
    virtual ~visitor() = default;
    virtual void visit(const shapes::circle&) const = 0;
    virtual void visit(const shapes::square&) const = 0;
};
}  // namespace lit::operations
