#include "cardiac.hpp"
#include <deal.II/base/types.h>
#include <deal.II/fe/fe_update_flags.h>
#include <deal.II/lac/precondition.h>
#include <deal.II/numerics/vector_tools_common.h>
#include <memory>

void CardiacMechanics::setup(){
    
    std::cout << "Mesh initialization" << std::endl;
    const std::vector<unsigned int> subdivision = {10 , 4, 2};
    
    const Point<dim> bottom_left(0.0, 0.0, 0.0);
    const Point<dim> top_right(10.0, 4.0, 2.0);

    GridGenerator::subdivided_hyper_rectangle(
        mesh,
        subdivision,
        bottom_left,
        top_right,
        true
    );

    GridOut grid_out;

    std::ofstream output ("cardiac_mesh.vtk");
    grid_out.write_vtk(mesh, output);

    std::cout << "Number of cells: " << mesh.n_active_cells() << std::endl;
    
}

void CardiacMechanics::assemble(){


}

void CardiacMechanics::solve(){

}

void CardiacMechanics::output() const{

    
}

