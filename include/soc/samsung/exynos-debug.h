/*
 * Copyright (c) 2013 Samsung Electronics Co., Ltd.
 *		http://www.samsung.com
 *
 * Debug-SnapShot: Debug Framework for Ramdump based debugging method
 * The original code is Exynos-Snapshot for Exynos SoC
 *
 * Author: Hosung Kim <hosung0.kim@samsung.com>
 * Author: Changki Kim <changki.kim@samsung.com>
 *
 * This program is free software; you can redistribute it and/or modify
 * it under the terms of the GNU General Public License version 2 as
 * published by the Free Software Foundation.
 */

#ifndef __SOC_SAMSUNG_EXYNOS_DEBUG_H
#define __SOC_SAMSUNG_EXYNOS_DEBUG_H

#ifdef CONFIG_S3C2410_WATCHDOG
/* Emergency reset via watchdog */
extern int s3c2410wdt_set_emergency_reset(unsigned int timeout, int index);
#else /* CONFIG_S3C2410_WATCHDOG */
#define s3c2410wdt_set_emergency_reset(a, b)        do { } while (0)
#endif /* CONFIG_S3C2410_WATCHDOG */
#endif /* __SOC_SAMSUNG_EXYNOS_DEBUG_H */
