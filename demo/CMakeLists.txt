find_package(wxWidgets REQUIRED COMPONENTS core base)

if(wxWidgets_FOUND)
    include(${wxWidgets_USE_FILE})
    
    add_executable(wxwidgets_hello hello.cpp)
    target_link_libraries(wxwidgets_hello ${wxWidgets_LIBRARIES})
    
    add_executable(wxwidgets_simple simple_app.cpp)
    target_link_libraries(wxwidgets_simple ${wxWidgets_LIBRARIES})
endif()
