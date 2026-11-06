#include <memory>
#include <vector>

#include "operations/draw.hpp"
#include "operations/serialize.hpp"
#include "shapes/circle.hpp"
#include "shapes/shape.hpp"
#include "shapes/square.hpp"

int main() {
    std::vector<std::unique_ptr<lit::shapes::shape>> shapes;
    shapes.push_back(std::make_unique<lit::shapes::circle>());
    shapes.push_back(std::make_unique<lit::shapes::square>());
    shapes.push_back(std::make_unique<lit::shapes::square>());
    shapes.push_back(std::make_unique<lit::shapes::circle>());

    for (auto& shape : shapes) {
        shape->accept(lit::operations::draw());
        shape->accept(lit::operations::serialize());
    }
}
