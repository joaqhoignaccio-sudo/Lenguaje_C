cmake_minimum_required(VERSION 3.16)

project(proyecto_c LANGUAGES C)

add_executable(proyecto_c main.c)

include(GNUInstallDirs)
install(TARGETS proyecto_c
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)
