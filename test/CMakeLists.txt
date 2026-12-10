# SPDX-License-Identifier: LGPL-3.0-or-later

cmake_minimum_required (VERSION 3.20)

set (SLRD_GLM_INCLUDE "")
if (SLRD_USE_VENDOR_GLM)
    if (NOT SLRD_GLM_PATH)
        set (SLRD_GLM_PATH "${CMAKE_SOURCE_DIR}/vendor/glm")
    endif ()

    if (NOT IS_DIRECTORY "${SLRD_GLM_PATH}/glm")
        message (FATAL_ERROR
            "SLRD_GLM_PATH (${SLRD_GLM_PATH}) doesn't contain a glm/ include directory!")
    endif ()

    message ("Using vendor-provided glm")
    set (SLRD_GLM_INCLUDE "${SLRD_GLM_PATH}")
else ()
    message ("Using system-provided glm")
endif ()

add_subdirectory (${CMAKE_SOURCE_DIR}/test/triangle)
add_subdirectory (${CMAKE_SOURCE_DIR}/test/cube)
add_subdirectory (${CMAKE_SOURCE_DIR}/test/framework)
add_subdirectory (${CMAKE_SOURCE_DIR}/test/compute)
