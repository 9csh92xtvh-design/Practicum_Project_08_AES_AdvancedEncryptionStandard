cmake_minimum_required(VERSION 4.3)
project(Practicum_Project_08_AES_AdvancedEncryptionStandard)

set(CMAKE_CXX_STANDARD 17)

add_executable(Practicum_Project_08_AES_AdvancedEncryptionStandard
        AES_Project/main.cpp
        AES_Project/AES.cpp
        AES_Project/Utils.cpp
)