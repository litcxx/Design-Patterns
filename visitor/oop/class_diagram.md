```mermaid
classDiagram
class visitor {
  <<interface>>
  +visit(circle) = 0
  +visit(square) = 0
}

draw ..|> visitor
class draw {
  +visit(circle) override
  +visit(square) override
}

serialize ..|> visitor
class serialize {
  +visit(circle) override
  +visit(square) override
}

class shape {
  +accept(visitor) = 0
}

circle ..|> shape
class circle {
  +accept(visitor) override
}

square ..|> shape
class square {
  +accept(visitor) override
}

%% dependency
visitor ..> circle
visitor ..> square

shape ..> visitor
```
