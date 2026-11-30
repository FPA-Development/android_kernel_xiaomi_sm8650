/*
 * Copyright (C) 2021 XiaoMi, Inc.
 *               2022 The LineageOS Project
 *
 * SPDX-License-Identifier: GPL-2.0
 */

#ifndef __LINUX_HWID_H__
#define __LINUX_HWID_H__

#include <linux/types.h>

/*
 * Project numbers passed by the bootloader in hwid.project.
 */
#define HARDWARE_PROJECT_UNKNOWN    0
#define HARDWARE_PROJECT_N2         1  // shennong
#define HARDWARE_PROJECT_N3         2  // houji
#define HARDWARE_PROJECT_N11U       3  // manet
#define HARDWARE_PROJECT_N1         4  // aurora
#define HARDWARE_PROJECT_N801       5  // suiren
#define HARDWARE_PROJECT_N8         6  // ruyi
#define HARDWARE_PROJECT_N18        7  // goku
// SM8635
#define HARDWARE_PROJECT_N16T       8  // peridot
#define HARDWARE_PROJECT_N9         9  // chenfeng
#define HARDWARE_PROJECT_O81        10 // muyu
#define HARDWARE_PROJECT_O82        11 // uke
// SM7675 / SM8650
#define HARDWARE_PROJECT_O16U       12 // amethyst
#define HARDWARE_PROJECT_O11        13 // zorn
#define HARDWARE_PROJECT_P16U       14 // flourite

typedef enum {
	CountryCN = 0x00,
	CountryGlobal = 0x01,
	CountryIndia = 0x02,
	CountryJapan = 0x03,
	INVALID = 0x04,
	CountryIDMax = 0x7FFFFFFF
} CountryType;

#if IS_ENABLED(CONFIG_MI_HARDWARE_ID)
uint32_t get_hw_version_platform(void);
uint32_t get_hw_id_value(void);
uint32_t get_hw_country_version(void);
uint32_t get_hw_version_major(void);
uint32_t get_hw_version_minor(void);
uint32_t get_hw_version_build(void);
#else
static inline uint32_t get_hw_version_platform(void) { return 0; }
static inline uint32_t get_hw_id_value(void) { return 0; }
static inline uint32_t get_hw_country_version(void) { return 0; }
static inline uint32_t get_hw_version_major(void) { return 0; }
static inline uint32_t get_hw_version_minor(void) { return 0; }
static inline uint32_t get_hw_version_build(void) { return 0; }
#endif

#endif /* __LINUX_HWID_H__ */
