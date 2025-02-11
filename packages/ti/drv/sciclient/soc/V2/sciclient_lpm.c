/*
 * Copyright (c) 2023, Texas Instruments Incorporated
 * All rights reserved.
 *
 * Redistribution and use in source and binary forms, with or without
 * modification, are permitted provided that the following conditions
 * are met:
 *
 * *  Redistributions of source code must retain the above copyright
 *    notice, this list of conditions and the following disclaimer.
 *
 * *  Redistributions in binary form must reproduce the above copyright
 *    notice, this list of conditions and the following disclaimer in the
 *    documentation and/or other materials provided with the distribution.
 *
 * *  Neither the name of Texas Instruments Incorporated nor the names of
 *    its contributors may be used to endorse or promote products derived
 *    from this software without specific prior written permission.
 *
 * THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
 * AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO,
 * THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR
 * PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT OWNER OR
 * CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL,
 * EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO,
 * PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS;
 * OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
 * WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR
 * OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE,
 * EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
 */

/**
 * \file sciclient_lpm.c
 *
 * \brief Implements low power mode sequence
 *
 */

#include <stdint.h>
#include <ti/drv/sciclient/sciclient.h>
#include <ti/drv/sciclient/src/sciclient/sciclient_s2r.h>
#include <ti/csl/csl_types.h>
#include <osal_hwi.h>

#define K3_LPM_DDR_SAVE_TIFS_CONTEXT 0xa5030000ULL

int32_t Sciclient_prepareSleep(uint32_t *msg_recv)
{
    struct tisci_msg_prepare_sleep_req *req =
        (struct tisci_msg_prepare_sleep_req *) msg_recv;
    int32_t ret = EINVAL;

    /* Only DM_MANAGED mode is supported for now */
    if (req->mode == TISCI_MSG_VALUE_SLEEP_MODE_DM_MANAGED) {
        /*
	 * This message will be forwarded to TIFS,
	 * with the address used to save its context
	 * and the next LPM state
	 */
        ret = CSL_PASS;
        req->mode = TISCI_MSG_VALUE_SLEEP_MODE_SOC_OFF;
        req->ctx_lo = K3_LPM_DDR_SAVE_TIFS_CONTEXT & 0xFFFFFFFFULL;
        req->ctx_hi = K3_LPM_DDR_SAVE_TIFS_CONTEXT >> 32;
    }

    return ret;
}

int32_t Sciclient_enterSleep(uint32_t *msg_recv)
{
    int32_t ret = -1;
    struct tisci_msg_enter_sleep_req *req =
        (struct tisci_msg_enter_sleep_req *) msg_recv;

    uint8_t mode = req->mode;

    if (mode != TISCI_MSG_VALUE_SLEEP_MODE_SOC_OFF)
    {
        ret = EINVAL;
    }
    else
    {
        (void)osal_hwip_disable();

        S2R_goRetention();
        /* Never reach this point */
    }

    return ret;
}
