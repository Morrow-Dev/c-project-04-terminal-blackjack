cmake_minimum_required(VERSION 4.3)

project(c-project-04-terminal-blackjack C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

add_executable(c-project-04-terminal-blackjack
    main.c
    Game/game.c
    Cards/cards.c
    Menus/startmenu.c
)