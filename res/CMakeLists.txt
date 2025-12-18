function(LOAD_FILE file_path var_name)
  file(READ ${file_path} TMP)

  string(REGEX REPLACE "\"" "\\\\\"" TMP ${TMP})
  string(REGEX REPLACE "\n" "\\\\n" TMP ${TMP})
  string(REGEX REPLACE "\t" "\\\\t" TMP ${TMP})
  set(${var_name} ${TMP} PARENT_SCOPE)
endfunction()

LOAD_FILE(${CMAKE_CURRENT_LIST_DIR}/help_text.txt HELP_TEXT_SOURCE)
set(HELP_TEXT_SOURCE ${HELP_TEXT_SOURCE} PARENT_SCOPE)
