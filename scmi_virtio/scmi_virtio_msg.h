/* SPDX-License-Identifier: GPL-2.0-only */
#ifndef _XENVM_SCMI_VIRTIO_MSG_H
#define _XENVM_SCMI_VIRTIO_MSG_H

#include "common.h"

static inline const struct scmi_message_operations *
scmi_virtio_msg_ops(const struct scmi_transport_core_operations *core)
{
	/* Google GKI may provide SCMI without the message transport helpers. */
	return core->msg ?: scmi_message_operations_get();
}

#endif /* _XENVM_SCMI_VIRTIO_MSG_H */
