include_directories("../../src")

add_cnoid_simple_controller(object_controller  main.cpp myobject.cpp myobject.h)

target_link_libraries(object_controller object_lib)

# # object_libとCasADiライブラリの両方にリンク
# find_package(CasADi REQUIRED)
# target_link_libraries(object_controller object_lib ${CasADi_LIBRARIES})

