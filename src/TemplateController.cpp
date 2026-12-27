#include <legged_rl_controllers/RlController.h>

namespace legged {

class TemplateController : public RlController {
 protected:
  ObservationTerms observationTerms() override {
    auto terms = RlController::observationTerms();
    // Add your own terms. The policy asks for them by name, and gets what the function returns:
    // terms["my_observation"] = [this] { return vector_t(leggedModel()->getGeneralizedVelocity().head<3>()); };
    return terms;
  }
};

}  // namespace legged

#include "pluginlib/class_list_macros.hpp"

PLUGINLIB_EXPORT_CLASS(legged::TemplateController, controller_interface::ControllerInterface)
