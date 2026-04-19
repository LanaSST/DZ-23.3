cmake_minimum_required(VERSION 3.10)
project(MyProject)

# Создаём динамическую библиотеку (SHARED)
set(HEADERS_FILES Leaver.h)
set(SOURCES_FILES Leaver.cpp)
#set(CMAKE_WINDOWS_EXPORT_ALL_SYMBOLS ON)
add_library(Leaver SHARED ${HEADERS_FILES} ${SOURCES_FILES})

# Создаём исполняемый файл приложения
add_executable(MyProject Source23.3.cpp)

# Линкуем динамическую библиотеку к приложению
target_link_libraries(MyProject PRIVATE Leaver)
