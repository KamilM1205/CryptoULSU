message("${HELP_TEXT_SOURCE}")
configure_file(
  ${PROJECT_SOURCE_DIR}/in/text.gen.h.in
  ${PROJECT_SOURCE_DIR}/src/text.gen.h
  @ONLY
)
