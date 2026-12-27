cmake_minimum_required(VERSION 3.8)
project(legged_template_controller)

add_compile_options(-Wall -Wextra -Wpedantic)

find_package(ament_cmake_auto REQUIRED)
ament_auto_find_build_dependencies()

ament_auto_add_library(
        ${PROJECT_NAME}
        SHARED
        DIRECTORY src
)

pluginlib_export_plugin_description_file(controller_interface legged_template_controller.xml)

ament_auto_package()
