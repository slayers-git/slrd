/* SPDX-License-Identifer: LGPL-3.0-or-later */

#define VMA_IMPLEMENTATION

#include "compat.hpp"

#if SLRD_VULKAN_USE_VOLK
#define VMA_STATIC_VULKAN_FUNCTIONS  0
#define VMA_DYNAMIC_VULKAN_FUNCTIONS 0
#endif

#include "vk_mem_alloc.h"
