cmake_minimum_required(VERSION 3.16)

project(HotelPOO VERSION 0.1 LANGUAGES CXX)

set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(QT NAMES Qt6 Qt5 REQUIRED COMPONENTS Widgets)
find_package(Qt${QT_VERSION_MAJOR} REQUIRED COMPONENTS Widgets)

set(PROJECT_SOURCES
    # Interface gráfica
    main.cpp
    mainwindow.cpp
    mainwindow.h
    mainwindow.ui
    menu.h
    menu.cpp
    menu.ui
    telaCadastro.ui
    telaCadastro.h
    telaCadastro.cpp


    # Arquivos .cpp do HotelPOO
    .cpp/controle.cpp
    .cpp/ler_ARQ.cpp
    .cpp/pessoa.cpp
    .cpp/quarto.cpp
    .cpp/cliente.cpp
    .cpp/reserva.cpp
    .cpp/atendente.cpp
    .cpp/infoHotel.cpp

    # Arquivos .h do HotelPOO
    .h/controle.h
    .h/ler_ARQ.h
    .h/pessoa.h
    .h/quarto.h
    .h/cliente.h
    .h/reserva.h
    .h/atendente.h
    .h/infoHontel.h
)

if(${QT_VERSION_MAJOR} GREATER_EQUAL 6)

    qt_add_executable(HotelPOO
        MANUAL_FINALIZATION
        ${PROJECT_SOURCES}
        menu.ui
        menu.cpp
        menu.h
        telaCadastro.cpp
        telaCadastro.ui
        telaCadastro.h
        tabelaReservas.h
        tabelaReservas.cpp
        tabelaReservas.ui
        verificarPagamento.h
        verificarPagamento.cpp
        verificarPagamento.ui
    )
    # Define target properties for Android with Qt 6 as:
    #    set_property(TARGET HotelPOO APPEND PROPERTY QT_ANDROID_PACKAGE_SOURCE_DIR
    #                 ${CMAKE_CURRENT_SOURCE_DIR}/android)
    # For more information, see https://doc.qt.io/qt-6/qt-add-executable.html#target-creation
else()
    if(ANDROID)
        add_library(HotelPOO SHARED
            ${PROJECT_SOURCES}
        )
        # Define properties for Android with Qt 5 after find_package() calls as:
        #    set(ANDROID_PACKAGE_SOURCE_DIR "${CMAKE_CURRENT_SOURCE_DIR}/android")
    else()
        add_executable(HotelPOO
            ${PROJECT_SOURCES}
        )
    endif()
endif()

target_link_libraries(HotelPOO PRIVATE Qt${QT_VERSION_MAJOR}::Widgets)

# Qt for iOS sets MACOSX_BUNDLE_GUI_IDENTIFIER automatically since Qt 6.1.
# If you are developing for iOS or macOS you should consider setting an
# explicit, fixed bundle identifier manually though.
if(${QT_VERSION} VERSION_LESS 6.1.0)
    set(BUNDLE_ID_OPTION MACOSX_BUNDLE_GUI_IDENTIFIER com.example.HotelPOO)
endif()
set_target_properties(HotelPOO PROPERTIES
    ${BUNDLE_ID_OPTION}
    MACOSX_BUNDLE_BUNDLE_VERSION ${PROJECT_VERSION}
    MACOSX_BUNDLE_SHORT_VERSION_STRING ${PROJECT_VERSION_MAJOR}.${PROJECT_VERSION_MINOR}
    MACOSX_BUNDLE TRUE
    WIN32_EXECUTABLE TRUE
)

include(GNUInstallDirs)
install(TARGETS HotelPOO
    BUNDLE DESTINATION .
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)

if(QT_VERSION_MAJOR EQUAL 6)
    qt_finalize_executable(HotelPOO)
endif()
