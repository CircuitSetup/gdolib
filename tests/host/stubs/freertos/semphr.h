/* SPDX-License-Identifier: GPL-3.0-or-later
 * All simulated tasks execute synchronously on the host. */
#pragma once
#include "idf_fake.h"
typedef void *SemaphoreHandle_t;
#define xSemaphoreCreateMutex() ((SemaphoreHandle_t)1)
#define vSemaphoreDelete(mutex) ((void)(mutex))
#define xSemaphoreTake(mutex, ticks) ((void)(mutex))
#define xSemaphoreGive(mutex) ((void)(mutex))
