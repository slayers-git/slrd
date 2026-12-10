/* SPDX-License-Identifer: LGPL-3.0-or-later */

#ifndef __SLRD_VULKAN_COMPAT_HPP__
#define __SLRD_VULKAN_COMPAT_HPP__

#include <slrd/config.hpp>

#if SLRD_VULKAN_USE_VOLK
#include <volk.h>
#else
#include <vulkan/vulkan.h>
#endif

#endif /* #define __SLRD_VULKAN_COMPAT_HPP__ */
