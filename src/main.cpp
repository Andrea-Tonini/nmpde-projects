#include <deal.II/grid/tria.h>
#include <deal.II/grid/grid_generator.h>
#include <deal.II/grid/grid_tools.h>
#include <deal.II/grid/grid_out.h>

#include "cardiac.hpp"

#include <fstream>
#include <iostream>

using namespace dealii;

constexpr int r = 2;
constexpr int Nh = 100;

int main(){


    CardiacMechanics problem(Nh, r);
    
    problem.setup();

}