/* SPDX-License-Identifier: BSD-3-Clause */
/* Copyright (c) 2026, Unikraft GmbH and The Unikraft Authors.
 * Licensed under the BSD-3-Clause License (the "License").
 * You may not use this file except in compliance with the License.
 */

#ifndef __UK_SCHEDRMS_H__
#define __UK_SCHEDRMS_H__

#include <uk/sched.h>
#include <uk/alloc.h>

#ifdef __cplusplus
extern "C" {
#endif

struct uk_sched *uk_schedrms_create(struct uk_alloc *a,
				    struct uk_alloc *sa,
				    struct uk_alloc *axusa,
				    struct uk_alloc *tls_a);

#ifdef __cplusplus
}
#endif

#endif /* __UK_SCHEDRMS_H__ */
