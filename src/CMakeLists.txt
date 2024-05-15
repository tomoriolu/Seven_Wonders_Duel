cmake_minimum_required(VERSION 3.10)

# Set the project name and version
project(SevenWondersDuel VERSION 1.0 DESCRIPTION "7 Wonders Duel Game Simulation" LANGUAGES CXX)

# Specify the C++ standard
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)

# Add directories to the list of paths to search for include files
include_directories(${PROJECT_SOURCE_DIR}/game)

# Collect all the sources
file(GLOB SOURCES "game/*.cpp")

# Define the executable with all sources files and the main test file
add_executable(SevenWondersDuel ${SOURCES} tests/gametests.cpp
        main.cpp "game/enum.cpp"
<<<<<<< HEAD
   "game/exception.h")
=======
        game/age.h
        game/joueur.h
        game/partie.h
        game/plateau.h
        game/enum.h
        game/age.cpp
        game/joueur.cpp
        game/partie.cpp
        game/plateau.cpp
        game/carte.h
        game/carte.cpp)
>>>>>>> e885f521476789d46b747cca8d9574efc0654049

# If you have any other directories with header files, include them as well
# target_include_directories(SevenWondersDuel PRIVATE some/other/directory)

# Link libraries (if you have any)
# target_link_libraries(SevenWondersDuel some_library)
