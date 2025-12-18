set(SRC
  main.c
)

add_executable(${PROJECT_NAME} ${SRC})

target_include_directories(${PROJECT_NAME} PUBLIC ${CMAKE_CURRENT_LIST_DIR})

install(TARGETS ${PROJECT_NAME} DESTINATION ${${PROJECT_NAME}_INSTALL_DIR})
