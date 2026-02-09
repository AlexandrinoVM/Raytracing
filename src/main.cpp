#include <cmath>
#include <iostream>
#include <ostream>
#include "raylib.h"
#define WIDTH 800
#define HEIGHT 600


void write_color(std::ostream& out,Vector3 color){
            int ir = int(255.999 * color.x);
            int ig = int(255.999 * color.y);
            int ib = int(255.999 * color.z);
            out << ir << ' ' << ig << ' ' << ib << '\n';
}


int main(){

    int image_widht = 256;
    int image_height = 256;

    std::cout << "P3\n" << image_widht << ' ' << image_height << "\n255\n";

    for(int i =0;i< image_height;i++){
        for(int j =0;j< image_widht;j++){
            Vector3 a;
            a.x = double(j) / (image_widht-1); 
            a.y = double(i)/ (image_height-1);
            a.z = 0.0;
            write_color(std::cout, a);
        }

    }

    return 0;
}
