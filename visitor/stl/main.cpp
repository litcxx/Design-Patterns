#include <print>
#include <variant>
#include <vector>

#include "shapes/circle.hpp"
#include "shapes/square.hpp"

using shape = std::variant<lit::shapes::circle, lit::shapes::square>;

template <typename... T>
struct overloaded : T... {
    using T::operator()...;
};

int main() {
    std::vector<shape> shapes;
    shapes.push_back(lit::shapes::circle());
    shapes.push_back(lit::shapes::square());
    shapes.push_back(lit::shapes::square());
    shapes.push_back(lit::shapes::circle());

    for (auto& shape : shapes) {
        std::visit(overloaded{[](const lit::shapes::circle&) { std::println("draw circle"); },
                              [](const lit::shapes::square&) { std::println("draw square"); }},
                   shape);

        std::visit(overloaded{[](const lit::shapes::circle&) { std::println("serialize circle"); },
                              [](const lit::shapes::square&) { std::println("serialize square"); }},
                   shape);
    }
}
