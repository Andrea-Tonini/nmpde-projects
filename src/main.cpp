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

// constexpr std::string mesh_file_name = "in_mesh_path.vtk";

int main(){

    constexpr int dim = CardiacMechanics::dim;

    const auto h = [](const Point<dim> &p){return 0.0;};

    CardiacMechanics problem(Nh, r, h);
    
    problem.setup();

}