#include <iostream>

#include <fixsized_matrix.hpp>

#include "color.hpp"

constexpr int image_width = 256;
constexpr int image_height = 256;
using image = linear_algebra::fixsized_matrix<color, image_width, image_height>

void render(image& image) {
    auto image_size = image.size();
    auto image_width = image_size.width;
    auto image_height = image_size.height;

    for (int j = 0; j < image_height; j++) {
        for (int i = 0; i < image_width; i++) {
            auto pixel_color = color{
                double(i)/(image_width-1),
                double(j)/(image_height-1),
                0,
            };
            image[{i, j}] = pixel_color;
        }
    }
}

void output(image& image) {
    auto image_size = image.size();
    auto image_width = image_size.width;
    auto image_height = image_size.height;
    std::cout << "P3\n" << image_width << ' ' << image_height << "\n255\n";

    for (int j = 0; j < image_height; j++) {
        for (int i = 0; i < image_width; i++) {
            auto pixel_color = color{
                double(i)/(image_width-1),
                double(j)/(image_height-1),
                0,
            };
            write_color(std::cout, pixel_color);
        }
    }
}

int main() {

    render(image_width, image_height);

    return 0;
}
