/* SPDX-License-Identifier: BSD-3-Clause */
/* Copyright (c) 2026, Unikraft GmbH and The Unikraft Authors.
 * Licensed under the BSD-3-Clause License (the "License").
 * You may not use this file except in compliance with the License.
 */

#include <uk/schedrms.h>
#include <uk/essentials.h>

#include "schedrms.h"

struct uk_sched *uk_schedrms_create(struct uk_alloc *a,
				    struct uk_alloc *sa,
				    struct uk_alloc *auxsa,
				    struct uk_alloc *tls_a)
{
	struct schedrms *sched = NULL;
	int rc;

	uk_pr_info("Initializing Rate-Monotonic Scheduler\n");
	sched = uk_zalloc(a, sizeof(struct schedrms));
	if (!sched)
		return NULL;

	return &sched->sched;
}
