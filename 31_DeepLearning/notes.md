# Deep Learning

## Quick Recap
- Core definitions and terminology
- Key rules and common pitfalls
- A runnable example to anchor the idea


## Overview
Deep learning uses multi-layer neural networks. In C++ it's common in inference pipelines.

## Key Concepts
- Layers, activations, loss functions.
- Forward pass and backpropagation.
- Libraries: ONNX Runtime, LibTorch.

## Common Pitfalls
- Exploding/vanishing gradients.
- Incorrect tensor shapes.

## Runnable Example: Single Neuron Forward
```cpp
#include <iostream>
#include <vector>

double relu(double x) { return x > 0 ? x : 0; }

double neuron(const std::vector<double>& w, const std::vector<double>& x, double b) {
    double s = b;
    for (size_t i = 0; i < w.size(); ++i) s += w[i] * x[i];
    return relu(s);
}

int main() {
    std::vector<double> w{0.5, -0.2};
    std::vector<double> x{2.0, 1.0};
    std::cout << neuron(w, x, 0.1) << "
";
    return 0;
}
```

## Runnable Example: Softmax
```cpp
#include <algorithm>
#include <cmath>
#include <iostream>
#include <vector>

int main() {
    std::vector<double> v{1.0, 2.0, 3.0};
    double maxv = *std::max_element(v.begin(), v.end());
    double sum = 0.0;
    for (double& x : v) { x = std::exp(x - maxv); sum += x; }
    for (double& x : v) { x /= sum; }
    std::cout << v[0] << " " << v[1] << " " << v[2] << "
";
    return 0;
}
```

## Exercises
1. Implement sigmoid activation.
2. Implement mean squared error loss.
3. Build a two-layer forward pass.
