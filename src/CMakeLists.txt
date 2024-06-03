cmake_minimum_required(VERSION 3.10)

# Set the project name and version
project(SevenWondersDuel VERSION 1.0 DESCRIPTION "7 Wonders Duel Game Simulation" LANGUAGES CXX)

# Specify the C++ standard
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)

find_package(Qt6 REQUIRED COMPONENTS Widgets)

# Add directories to the list of paths to search for include files
include_directories(${PROJECT_SOURCE_DIR}/game)
include_directories(${PROJECT_SOURCE_DIR}/gui)

# Collect all the sources
file(GLOB SOURCES "game/*.cpp" "gui/*.cpp")
file(GLOB HEADERS "game/*.h" "gui/*.h")



# Define the executable with all sources files and the main test file
add_executable(SevenWondersDuel ${SOURCES} tests/gametests.cpp
        main.cpp
        game/carte.h game/cartes_data.h game/enum.h game/exception.h game/jeton.h game/joueur.h game/merveille.h game/partie.h game/plateau.h game/ressources.h
        gui/vuecarte.cpp gui/vuecarte.h gui/vuejoueur.cpp gui/vuejoueur.h gui/vuemerveille.cpp gui/vuemerveille.h gui/vuepartie.cpp gui/vuepartie.h gui/vueplateau.cpp gui/vueplateau.h gui/vueressource.cpp gui/vueressource.h
        gui/vuemescartes.h
        gui/vuemescartes.cpp
        gui/vuedefausse.h
        gui/vuedefausse.cpp
        gui/choixdialogue.h
        gui/choixdialogue.cpp
        gui/merveillesdialogue.h
        gui/merveillesdialogue.cpp
)


# If you have any other directories with header files, include them as well
# target_include_directories(SevenWondersDuel PRIVATE some/other/directory)

# Link libraries (if you have any)
target_link_libraries(SevenWondersDuel Qt6::Widgets)

# Ensure the MOC files are generated
qt6_wrap_cpp(MOC_SOURCES ${HEADERS})
target_sources(SevenWondersDuel PRIVATE ${MOC_SOURCES})
