cmake_minimum_required(VERSION 3.19)
project(HotelPOOQT LANGUAGES CXX)

find_package(Qt6 6.5 REQUIRED COMPONENTS Core Widgets)

qt_standard_project_setup()

qt_add_executable(HotelPOOQT
    WIN32 MACOSX_BUNDLE
    main.cpp
    mainwindow.cpp
    mainwindow.h
    "mainwindow.ui"		
    .h/controle.h
    .cpp/controle.cpp
    .h/reserva.h
    .cpp/reserva.cpp
    .h/cliente.h
    .cpp/cliente.cpp
    .h/atendente.h
    .cpp/atendente.cpp
    .h/ler_ARQ.h
    .cpp/ler_ARQ.cpp
    .h/pessoa.h
    .cpp/pessoa.cpp
    .h/quarto.h
    .cpp/quarto.cpp
    menu.ui
    menu.h
    menu.cpp
    telaCadastro.ui
    telaCadastro.h
    telaCadastro.cpp
    .cpp/telaReservas.h
    .cpp/telaReservas.cpp
    .cpp/telaReservas.ui
)

target_link_libraries(HotelPOOQT
    PRIVATE
        Qt::Core
        Qt::Widgets
)

install(TARGETS HotelPOOQT
    BUNDLE DESTINATION .
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
)

qt_generate_deploy_app_script(
    TARGET HotelPOOQT
    OUTPUT_SCRIPT deploy_script
    NO_UNSUPPORTED_PLATFORM_ERROR
)
install(SCRIPT ${deploy_script})
