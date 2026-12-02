cmake_minimum_required(VERSION 3.16)
project(SMP_TP4 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(tp4
    src/main.cpp
    src/utilitaire_generation.cpp
)
target_include_directories(tp4 PRIVATE src)

if(MSVC)
    target_compile_options(tp4 PRIVATE /W4 /utf-8)
else()
    target_compile_options(tp4 PRIVATE -Wall -Wextra)
endif()

# Le programme ouvre "Noms_TP4.txt" et "Prenoms_TP4.txt" dans le dossier courant :
# on les copie à côté de l'exécutable après chaque compilation...
add_custom_command(TARGET tp4 POST_BUILD
    COMMAND ${CMAKE_COMMAND} -E copy_if_different
            ${CMAKE_SOURCE_DIR}/data/Noms_TP4.txt
            ${CMAKE_SOURCE_DIR}/data/Prenoms_TP4.txt
            $<TARGET_FILE_DIR:tp4>
)
# ...et Visual Studio lance le programme depuis ce dossier.
set_target_properties(tp4 PROPERTIES VS_DEBUGGER_WORKING_DIRECTORY $<TARGET_FILE_DIR:tp4>)
