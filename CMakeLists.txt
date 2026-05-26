cmake_minimum_required(VERSION 3.16)
project(HelpExchange VERSION 1.0.0)

find_package(Qt6 REQUIRED COMPONENTS Core Quick QuickControls2)

qt_standard_project_setup()

set(CMAKE_AUTOMOC ON)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

qt_add_executable(HelpExchange
    main.cpp
    DataManager.cpp
    DataManager.h
    models/RequestModel.cpp
    models/RequestModel.h
    models/RequestItem.h
    models/UserManager.cpp
    models/UserManager.h
    models/ResponseManager.cpp
    models/ResponseManager.h
)

# Подключаем библиотеки Qt к исполняемому файлу
target_link_libraries(HelpExchange PRIVATE
    Qt6::Core
    Qt6::Quick
    Qt6::QuickControls2
)

qt_add_qml_module(HelpExchange
    URI HelpExchange
    VERSION 1.0
    QML_FILES










        QML_FILES qml/main.qml
        QML_FILES qml/HomePage.qml
        QML_FILES qml/RequestPage.qml
        QML_FILES qml/AboutPage.qml
        QML_FILES qml/FaqPage.qml
        QML_FILES qml/ProfilePage.qml
        QML_FILES qml/LoginPage.qml
        QML_FILES qml/RegistrationPage.qml
        QML_FILES qml/components/RequestCard.qml
        QML_FILES qml/components/StatCard.qml
)

# Копируем папку data с JSON-файлами в директорию сборки
file(COPY ${CMAKE_CURRENT_SOURCE_DIR}/data/ DESTINATION ${CMAKE_CURRENT_BINARY_DIR}/data)