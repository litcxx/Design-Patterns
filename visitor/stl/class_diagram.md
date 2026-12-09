```mermaid
classDiagram
class draw {
  +operator()(circle)
  +operator()(square)
}

class serialize {
  +operator()(circle)
  +operator()(square)
}

class circle
class square

%% dependency
shape  ..> circle
shape ..> square

draw ..> shape
serialize ..> shape
```
