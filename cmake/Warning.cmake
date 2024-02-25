function(target_set_warnings TARGET ENABLED ENABLED_AS_ERRORS)
    if (NOT ${ENABLED})
        message(STATUS "Disabling warnings for target ${TARGET}")
        return()
    endif()

    set(MSVC_WARNINGS
        "/W4"
        "permissive-"
    )

    set(CLANG_WARNINGS
        "-Wall"
        "-Wextra"
        "-Wpedantic"
    )

    set(GCC_WARNINGS ${CLANG_WARNINGS})

    if(${ENABLED_AS_ERRORS})
        list(APPEND MSVC_WARNINGS "/WX")
        list(APPEND CLANG_WARNINGS "-Werror")
        list(APPEND GCC_WARNINGS "-Werror")
    endif()

    if(CMAKE_CXX_COMPILER_ID MATCHES "MSVC")
        set(WARNINGS ${MSVC_WARNINGS})
    elseif(CMAKE_CXX_COMPILER_ID MATCHES "CLANG")
        set(WARNINGS ${CLANG_WARNINGS})
    elseif(CMAKE_CXX_COMPILER_ID MATCHES "GNU")
        set(WARNINGS ${GCC_WARNINGS})
    endif()

    target_compile_options(${TARGET} PRIVATE ${WARNINGS})
    message(STATUS "Enabling ${TARGET} warnings: ${WARNINGS}")

endfunction(target_set_warnings)
