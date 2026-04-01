/*
 *  Copyright (C) 2021 Texas Instruments Incorporated
 *
 *  Redistribution and use in source and binary forms, with or without
 *  modification, are permitted provided that the following conditions
 *  are met:
 *
 *    Redistributions of source code must retain the above copyright
*    notice, this list of conditions and the following disclaimer.
*
*    Redistributions in binary form must reproduce the above copyright
*    notice, this list of conditions and the following disclaimer in the
*    documentation and/or other materials provided with the
*    distribution.
*
*    Neither the name of Texas Instruments Incorporated nor the names of
*    its contributors may be used to endorse or promote products derived
*    from this software without specific prior written permission.
*
*  THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS
*  "AS IS" AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT
*  LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR
*  A PARTICULAR PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT
*  OWNER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL,
*  SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT
*  LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE,
*  DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY
*  THEORY OF LIABILITY, WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT
*  (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE
*  OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
*
*/

/**
*  \file lpm_s2r.h
*
*  \brief File containing the Binary in a C array.
*
*/

/* ========================================================================== */
/*                             Include Files                                  */
/* ========================================================================== */

/* None */

/* ========================================================================== */
/*                           Macros & Typedefs                                */
/* ========================================================================== */

#ifndef LPM_S2R_H_
#define LPM_S2R_H_


#define LPM_SRAM_S2R_SIZE_IN_BYTES (4505U)

/* ========================================================================== */
/*                         Structure Declarations                             */
/* ========================================================================== */

/* None */

/* ========================================================================== */
/*                          Function Declarations                             */
/* ========================================================================== */

/* None */

/* ========================================================================== */
/*                            Global Variables                                */
/* ========================================================================== */

#define LPM_SRAM_S2R { \
    0xe24dd008U,     0xe1a0000dU,     0xe5802000U,     0xe3010d48U, \
    0xe59d1000U,     0xe3440101U,     0xeb0000e4U,     0xe3a00000U, \
    0xe3a01c02U,     0xe2511001U,     0xf57ff05fU,     0xee072f5aU, \
    0xee072f56U,     0xf57ff04fU,     0x1afffff9U,     0xe2800001U, \
    0xe3500004U,     0x1afffff5U,     0xe3031490U,     0xe30b2c5aU, \
    0xe34618efU,     0xe34d2172U,     0xe3010008U,     0xe305a008U, \
    0xe34400f0U,     0xe3005000U,     0xe302b120U,     0xe340a011U, \
    0xe5801000U,     0xe3405299U,     0xe5802004U,     0xe3090008U, \
    0xe3440300U,     0xe344b101U,     0xe3a04000U,     0xe3a08601U, \
    0xe5801000U,     0xe3a09000U,     0xe5802004U,     0xe30c0010U, \
    0xe1a06002U,     0xe3400068U,     0xe5801000U,     0xe5802004U, \
    0xe3010dd3U,     0xe1a01005U,     0xe3440101U,     0xeb0000bbU, \
    0xe1a00005U,     0xe302140cU,     0xe3a03801U,     0xe7b01001U, \
    0xe5900000U,     0xe5952300U,     0xe00317a1U,     0xe3a03401U, \
    0xe0030320U,     0xe1821001U,     0xe1a02005U,     0xe1810000U, \
    0xe1a01005U,     0xe5850300U,     0xe59502fcU,     0xe3800401U, \
    0xe58502fcU,     0xe3a00c21U,     0xe7b10000U,     0xe3c00001U, \
    0xe5810000U,     0xe3020350U,     0xe7b20000U,     0xe3c00c02U, \
    0xe5820000U,     0xe5120320U,     0xe3100002U,     0x0a000004U, \
    0xe3002100U,     0xe59512f8U,     0xe3402001U,     0xe1811002U, \
    0xe58512f8U,     0xe3100004U,     0x0a000004U,     0xe3001100U, \
    0xe59502f8U,     0xe3401100U,     0xe1800001U,     0xe58502f8U, \
    0xe0890109U,     0xe08b1180U,     0xe3030490U,     0xe34608efU, \
    0xe58a0000U,     0xe5910004U,     0xe58a6004U,     0xe7804008U, \
    0xe58d4004U,     0xe59d2004U,     0xe3520063U,     0x8a000005U, \
    0xe59d2004U,     0xe2822001U,     0xe58d2004U,     0xe59d2004U, \
    0xe3520064U,     0x3afffff9U,     0xe1a03000U,     0xe7b32008U, \
    0xe3825c01U,     0xe591200cU,     0xe5835000U,     0xe7923008U, \
    0xe3130080U,     0x0afffffcU,     0xe5913014U,     0xe5912010U, \
    0xe5935000U,     0xe1a07002U,     0xe3855102U,     0xe5835000U, \
    0xe7b73008U,     0xe3833001U,     0xe5873000U,     0xe7923008U, \
    0xe3130001U,     0x0afffffcU,     0xe5911008U,     0xe7913008U, \
    0xe3130080U,     0x0afffffcU,     0xe2899001U,     0xe7824008U, \
    0xe30f3efcU,     0xe7b01008U,     0xe0892109U,     0xe34f3fffU, \
    0xe3590002U,     0xe79b5182U,     0xe0011003U,     0xe5801000U, \
    0x1affff9eU,     0xe3010decU,     0xe3440101U,     0xeb00005bU, \
    0xe30f5fffU,     0xe3a00000U,     0xe34f50f0U,     0xe3a01051U, \
    0xe3a02b01U,     0xe3073f7fU,     0xe3047f4fU,     0xe0804100U, \
    0xe79b4184U,     0xe5946234U,     0xe0066005U,     0xe5846234U, \
    0xe5946210U,     0xe7de6c11U,     0xe5846210U,     0xe5946494U, \
    0xe3160b01U,     0x0afffffcU,     0xe584249cU,     0xe5946234U, \
    0xe0066003U,     0xe1560007U,     0x1afffffbU,     0xe2800001U, \
    0xe3500002U,     0x1affffecU,     0xe3010d7cU,     0xe3440101U, \
    0xeb00003eU,     0xe59d0000U,     0xe3500002U,     0x1a000002U, \
    0xe3010da4U,     0xe3440101U,     0xeb000038U,     0xe59d0000U, \
    0xe3a01003U,     0xe3a00086U,     0xeb0000acU,     0xe3a00086U, \
    0xe3a01003U,     0xeb0000b9U,     0xeb0000c8U,     0xe20010f7U, \
    0xe3a0003dU,     0xeb0000b5U,     0xe3a00085U,     0xe3a010e0U, \
    0xeb0000b2U,     0xe3a00085U,     0xe3a010e0U,     0xeb0000afU, \
    0xe3a00050U,     0xe3a010f7U,     0xeb00009cU,     0xe3a0004fU, \
    0xe3a010ffU,     0xeb000099U,     0xe3a00051U,     0xe3a0103fU, \
    0xeb000096U,     0xe3a00050U,     0xe3a010ffU,     0xeb0000a3U, \
    0xe3a0004fU,     0xe3a010ffU,     0xeb0000a0U,     0xe3a00051U, \
    0xe3a0103fU,     0xeb00009dU,     0xe3a00034U,     0xe3a010caU, \
    0xeb00008aU,     0xe3a00048U,     0xeb0000b8U,     0xeb0000ffU, \
    0xe3a0004cU,     0xeb0000b5U,     0xeb0000fcU,     0xeb0000a3U, \
    0xe380100cU,     0xe3a0003dU,     0xeb000090U,     0xe3a000cbU, \
    0xe3a010baU,     0xeb00007dU,     0xe3a00086U,     0xe3a01000U, \
    0xeb00007aU,     0xeafffffeU,     0x00000000U,     0x00000000U, \
    0xe24dd00cU,     0xe92d4ff0U,     0xe24dd018U,     0xe28dc03cU, \
    0xe1a06000U,     0xe88c000eU,     0xe5d00000U,     0xe28d103cU, \
    0xe58d1004U,     0xe3500000U,     0x0a000068U,     0xe302a10fU, \
    0xe3028109U,     0xe344a101U,     0xe3448101U,     0xe28db008U, \
    0xe3a09000U,     0xe2865001U,     0xe3a07000U,     0xea000003U, \
    0xe0860007U,     0xe2877001U,     0xe2855001U,     0xe5d00001U, \
    0xe3500000U,     0x13500025U,     0x1afffff8U,     0xe1a00006U, \
    0xe1a01007U,     0xeb000215U,     0xe1a04006U,     0xe7f40007U, \
    0xe3500025U,     0x1a000048U,     0xe0863007U,     0xe3a06020U, \
    0xe1a07003U,     0xe5f71001U,     0xe2412030U,     0xe3520009U, \
    0x8a000015U,     0xe5d33002U,     0xe2431030U,     0xe3510009U, \
    0x8a000013U,     0xe3a06020U,     0xe1a04005U,     0xe1a00006U, \
    0xe3520000U,     0xe5d47000U,     0x03000030U,     0xe0822102U, \
    0xe5d41002U,     0xe2844001U,     0xe3570030U,     0x01a06000U, \
    0xe0830082U,     0xe2402030U,     0xe1a03001U,     0xe2410030U, \
    0xe350000aU,     0x3afffff0U,     0xea000003U,     0xe3a02000U, \
    0xea000001U,     0xe1a04007U,     0xe1a01003U,     0xe3510058U, \
    0x13510078U,     0x1a000028U,     0xe59d0004U,     0xe2801004U, \
    0xe58d1004U,     0xe3a01001U,     0xe5903000U,     0xe1a07001U, \
    0xe2422001U,     0xe1530201U,     0x3a000003U,     0xe3c702efU, \
    0xe1a01207U,     0xe1500007U,     0x0afffff7U,     0xe3a01000U, \
    0xe242000fU,     0xe370000eU,     0x3a000005U,     0xe3a01000U, \
    0xe7cb6001U,     0xe2811001U,     0xe1520001U,     0x1afffffbU, \
    0xe1a01002U,     0xe3570000U,     0x0a000008U,     0xe730f713U, \
    0xe1a02227U,     0xe1590227U,     0xe1a07002U,     0xe200000fU, \
    0xe7da0000U,     0xe7cb0001U,     0xe2811001U,     0x1afffff6U, \
    0xe1a0000bU,     0xeb0001c9U,     0xe5f40002U,     0xe1a06004U, \
    0xe3500000U,     0x1affffa2U,     0xea000004U,     0xe3510070U, \
    0x0affffd4U,     0xe1a00008U,     0xe3a01005U,     0xeafffff4U, \
    0xe28dd018U,     0xe8bd4ff0U,     0xe28dd00cU,     0xe12fff1eU, \
    0xe92d4830U,     0xe1a04001U,     0xe1a05000U,     0xe3010e46U, \
    0xe3440101U,     0xe1a01005U,     0xe1a02004U,     0xebffff7fU, \
    0xe3a00048U,     0xeb000025U,     0xe1a00005U,     0xe1a01004U, \
    0xe8bd4830U,     0xea000125U,     0x00000000U,     0x00000000U, \
    0xe92d4830U,     0xe1a04001U,     0xe1a05000U,     0xe3010e65U, \
    0xe3440101U,     0xe1a01005U,     0xe1a02004U,     0xebffff6fU, \
    0xe3a0004cU,     0xeb000015U,     0xe1a00005U,     0xe1a01004U, \
    0xe8bd4830U,     0xea000115U,     0x00000000U,     0x00000000U, \
    0xe92d4010U,     0xe3a0004cU,     0xeb00000cU,     0xe3a0003dU, \
    0xeb000132U,     0xe1a04000U,     0xe3010e84U,     0xe3440101U, \
    0xe3a0103dU,     0xe1a02004U,     0xebffff5cU,     0xe1a00004U, \
    0xe8bd8010U,     0x00000000U,     0x00000000U,     0x00000000U, \
    0xe3021199U,     0xe3441101U,     0xe5d12000U,     0xe1520000U, \
    0x012fff1eU,     0xe30c30f8U,     0xe5c10000U,     0xe3443301U, \
    0xe3002010U,     0xe3442212U,     0xe5931000U,     0xe3811701U, \
    0xe5831000U,     0xe5931004U,     0xe3811701U,     0xe5831004U, \
    0xe5921000U,     0xe3811002U,     0xe5821000U,     0xe5921000U, \
    0xe3811008U,     0xe5821000U,     0xe5921094U,     0xe3811902U, \
    0xe5821094U,     0xe5921080U,     0xe3110001U,     0x0afffffcU, \
    0xe59210a0U,     0xe3a03007U,     0xe7c71013U,     0xe3a03009U, \
    0xe58210a0U,     0xe59210a4U,     0xe7c71013U,     0xe58210a4U, \
    0xe59210a8U,     0xe7c71013U,     0xe30330fcU,     0xe34f3fffU, \
    0xe58210a8U,     0xe5921094U,     0xe0011003U,     0xe3073f7fU, \
    0xe34f3fffU,     0xe5821094U,     0xe5921088U,     0xe7cf101fU, \
    0xe5821088U,     0xe5921084U,     0xe0011003U,     0xe3a030b4U, \
    0xe5821084U,     0xe5921098U,     0xe7c91013U,     0xe5821098U, \
    0xe5921094U,     0xe3811902U,     0xe5821094U,     0xe5921080U, \
    0xe3110001U,     0x0afffffcU,     0xe592109cU,     0xe304c040U, \
    0xe7c9101fU,     0xe1813000U,     0xe3a000a1U,     0xe3a0109bU, \
    0xe582309cU,     0xe582c084U,     0xea0000bcU,     0x00000000U, \
    0xe92d4070U,     0xe3a0005aU,     0xeb0000dcU,     0xe3014f70U, \
    0xe1a01000U,     0xe3444101U,     0xe1a00004U,     0xebffff07U, \
    0xe3a0005bU,     0xeb0000d5U,     0xe1a01000U,     0xe3010f82U, \
    0xe3440101U,     0xebffff01U,     0xe3a0005cU,     0xeb0000cfU, \
    0xe1a05000U,     0xe3010f95U,     0xe3440101U,     0xe1a01005U, \
    0xebfffefaU,     0xe3a0005cU,     0xe1a01005U,     0xeb0000a3U, \
    0xe3a0005dU,     0xeb0000c5U,     0xe1a05000U,     0xe3010fabU, \
    0xe3440101U,     0xe1a01005U,     0xebfffef0U,     0xe3a0005dU, \
    0xe1a01005U,     0xeb000099U,     0xe3a0005eU,     0xeb0000bbU, \
    0xe1a05000U,     0xe3010fc1U,     0xe3440101U,     0xe1a01005U, \
    0xebfffee6U,     0xe3a0005eU,     0xe1a01005U,     0xeb00008fU, \
    0xe3a0005fU,     0xeb0000b1U,     0xe1a01000U,     0xe3010fd5U, \
    0xe3440101U,     0xebfffeddU,     0xe3a00060U,     0xeb0000abU, \
    0xe1a05000U,     0xe3010fecU,     0xe3440101U,     0xe1a01005U, \
    0xebfffed6U,     0xe3a00060U,     0xe1a01005U,     0xeb00007fU, \
    0xe3a00061U,     0xeb0000a1U,     0xe1a05000U,     0xe3020001U, \
    0xe3440101U,     0xe1a01005U,     0xebfffeccU,     0xe3a00061U, \
    0xe1a01005U,     0xeb000075U,     0xe3a00062U,     0xeb000097U, \
    0xe1a05000U,     0xe3020016U,     0xe3440101U,     0xe1a01005U, \
    0xebfffec2U,     0xe3a00062U,     0xe1a01005U,     0xeb00006bU, \
    0xe3a00063U,     0xeb00008dU,     0xe1a05000U,     0xe3020029U, \
    0xe3440101U,     0xe1a01005U,     0xebfffeb8U,     0xe3a00064U, \
    0xeb000086U,     0xe1a06000U,     0xe302003cU,     0xe3440101U, \
    0xe1a01006U,     0xebfffeb1U,     0xe3a00064U,     0xe1a01006U, \
    0xeb00005aU,     0xe3a00063U,     0xe1a01005U,     0xeb000057U, \
    0xe3a00065U,     0xeb000079U,     0xe1a05000U,     0xe3020052U, \
    0xe3440101U,     0xe1a01005U,     0xebfffea4U,     0xe3a00065U, \
    0xe1a01005U,     0xeb00004dU,     0xe3a00066U,     0xeb00006fU, \
    0xe1a05000U,     0xe3020068U,     0xe3440101U,     0xe1a01005U, \
    0xebfffe9aU,     0xe3a00066U,     0xe1a01005U,     0xeb000043U, \
    0xe3a00067U,     0xeb000065U,     0xe1a05000U,     0xe302007bU, \
    0xe3440101U,     0xe1a01005U,     0xebfffe90U,     0xe3a00067U, \
    0xe1a01005U,     0xeb000039U,     0xe3a00068U,     0xeb00005bU, \
    0xe1a05000U,     0xe3020096U,     0xe3440101U,     0xe1a01005U, \
    0xebfffe86U,     0xe3a00068U,     0xe1a01005U,     0xeb00002fU, \
    0xe3a00069U,     0xeb000051U,     0xe1a05000U,     0xe30200afU, \
    0xe3440101U,     0xe1a01005U,     0xebfffe7cU,     0xe3a0006aU, \
    0xeb00004aU,     0xe1a06000U,     0xe30200c5U,     0xe3440101U, \
    0xe1a01006U,     0xebfffe75U,     0xe3a0006aU,     0xe1a01006U, \
    0xeb00001eU,     0xe3a0006bU,     0xeb000040U,     0xe1a06000U, \
    0xe30200dcU,     0xe3440101U,     0xe1a01006U,     0xebfffe6bU, \
    0xe3a0006bU,     0xe1a01006U,     0xeb000014U,     0xe3a0006cU, \
    0xeb000036U,     0xe1a06000U,     0xe30200f7U,     0xe3440101U, \
    0xe1a01006U,     0xebfffe61U,     0xe3a0006cU,     0xe1a01006U, \
    0xeb00000aU,     0xe3a00069U,     0xe1a01005U,     0xeb000007U, \
    0xe3a0005aU,     0xeb000029U,     0xe1a01000U,     0xe1a00004U, \
    0xe8bd4070U,     0xeafffe55U,     0x00000000U,     0x00000000U, \
    0xe92d4010U,     0xe3002024U,     0xe3442212U,     0xe5923000U, \
    0xe3130a01U,     0x1afffffcU,     0xe3a03002U,     0xe3a04000U, \
    0xe3a0c010U,     0xe5823074U,     0xe5923080U,     0xe3833c06U, \
    0xe3c33002U,     0xe5823080U,     0xe5923080U,     0xe383e003U, \
    0xe582e080U,     0xe5923000U,     0xe3130010U,     0x0afffffcU, \
    0xe3540000U,     0x0a000002U,     0xe5821078U,     0xe582c004U, \
    0xea000000U,     0xe5820078U,     0xe2844001U,     0xe3540002U, \
    0x1afffff3U,     0xe5920000U,     0xe3100004U,     0x0afffffcU, \
    0xe5920000U,     0xe5820004U,     0xe8bd8010U,     0x00000000U, \
    0xe92d4010U,     0xe3001024U,     0xe3a02000U,     0xe3441212U, \
    0xe5913000U,     0xe3130a01U,     0x0a000002U,     0xe2522001U, \
    0x1afffffaU,     0xea000004U,     0xe3520001U,     0x1a000002U, \
    0xe3010ea2U,     0xe3440101U,     0xea00003aU,     0xe3a02001U, \
    0xe5812074U,     0xe5912080U,     0xe3822c06U,     0xe3c22002U, \
    0xe5812080U,     0xe5912080U,     0xe3823001U,     0xe3a02000U, \
    0xe5813080U,     0xe5913000U,     0xe3130010U,     0x1a000002U, \
    0xe2522001U,     0x1afffffaU,     0xea000004U,     0xe3520001U, \
    0x1a000002U,     0xe3010eceU,     0xe3440101U,     0xea000025U, \
    0xe3a03010U,     0xe3a02000U,     0xe5810078U,     0xe5813004U, \
    0xe5910000U,     0xe3100004U,     0x1a000002U,     0xe2522001U, \
    0x1afffffaU,     0xea000004U,     0xe3520001U,     0x1a000002U, \
    0xe3010f04U,     0xe3440101U,     0xea000016U,     0xe5910000U, \
    0xe3a02002U,     0xe5810004U,     0xe5910080U,     0xe7ca0492U, \
    0xe3a02001U,     0xe5810080U,     0xe5812074U,     0xe5910080U, \
    0xe3802003U,     0xe3a00000U,     0xe5812080U,     0xe5912000U, \
    0xe3120008U,     0x1a000003U,     0xe2500001U,     0x1afffffaU, \
    0xe3a00000U,     0xea000007U,     0xe3500001U,     0x1a000004U, \
    0xe3010f3aU,     0xe3440101U,     0xe3e01000U,     0xebfffde3U, \
    0xea000011U,     0xe2600000U,     0xe5914078U,     0xe2600000U, \
    0xe5912000U,     0xe3120004U,     0x1a000002U,     0xe2500001U, \
    0x1afffffaU,     0xea000006U,     0xe3500001U,     0x1a000004U, \
    0xe3010f04U,     0xe3e01000U,     0xe3440101U,     0xebfffdd3U, \
    0xea000001U,     0xe5910000U,     0xe5810004U,     0xe6ef0074U, \
    0xe8bd8010U,     0x00000000U,     0x00000000U,     0x00000000U, \
    0xe92d41f0U,     0xe3510000U,     0x0a00002dU,     0xe300400cU, \
    0xe3025198U,     0xe34440a0U,     0xe3445101U,     0xe3a02000U, \
    0xe3a0c00dU,     0xe3a0e003U,     0xe3a08001U,     0xe7d06002U, \
    0xe356000aU,     0x0a000007U,     0xe3560000U,     0x0a000020U, \
    0xe5d57000U,     0xe3570000U,     0x1a000011U,     0xe584e000U, \
    0xe5c58000U,     0xea00000eU,     0xe5d56000U,     0xe3560000U, \
    0x1a000001U,     0xe584e000U,     0xe5c58000U,     0xe5946000U, \
    0xe206707fU,     0xe5847000U,     0xe5947008U,     0xe2077060U, \
    0xe3570060U,     0x1afffffbU,     0xe504c00cU,     0xe5846000U, \
    0xe7d06002U,     0xe5947000U,     0xe207307fU,     0xe5843000U, \
    0xe5943008U,     0xe2033060U,     0xe3530060U,     0x1afffffbU, \
    0xe2822001U,     0xe504600cU,     0xe5847000U,     0xe1520001U, \
    0x1affffd9U,     0xe8bd81f0U,     0x5f6d704cU,     0x65746e65U, \
    0x74655272U,     0x69746e65U,     0x203a6e6fU,     0x65746e45U, \
    0x65722072U,     0x746e6574U,     0x206e6f69U,     0x68746977U, \
    0x646f6d20U,     0x203d2065U,     0x000a7825U,     0x5f6d704cU, \
    0x65746e65U,     0x74655272U,     0x69746e65U,     0x203a6e6fU, \
    0x20524444U,     0x65746572U,     0x6f69746eU,     0x6f64206eU, \
    0x000a656eU,     0x5f6d704cU,     0x62616e65U,     0x634d656cU, \
    0x494f4975U,     0x616c6f73U,     0x6e6f6974U,     0x7349203aU, \
    0x74616c6fU,     0x206e6f69U,     0x62616e65U,     0x2164656cU, \
    0x67000a20U,     0x446d704cU,     0x695b7264U,     0x64642e5dU, \
    0x73614272U,     0x203d2065U,     0x000a7825U,     0x5f6d704cU, \
    0x45726464U,     0x7265746eU,     0x666c6553U,     0x72666552U, \
    0x3a687365U,     0x61655220U,     0x74756f64U,     0x59485020U, \
    0x67657220U,     0x6e692073U,     0x6f6f6220U,     0x72662074U, \
    0x70207165U,     0x726f6972U,     0x206f7420U,     0x72746e65U, \
    0x6e692079U,     0x44206f74U,     0x72205244U,     0x6e657465U, \
    0x6e6f6974U,     0x704c000aU,     0x72775f6dU,     0x50657469U, \
    0x4163696dU,     0x6572203aU,     0x78303d67U,     0x30207825U, \
    0x0a782578U,     0x6d704c00U,     0x6972775fU,     0x6d506574U, \
    0x3a426369U,     0x67657220U,     0x2578303dU,     0x78302078U, \
    0x000a7825U,     0x5f6d704cU,     0x64616572U,     0x63696d50U, \
    0x72203a42U,     0x303d6765U,     0x20782578U,     0x78257830U, \
    0x704c000aU,     0x32695f6dU,     0x61655263U,     0x6d695464U, \
    0x74756f65U,     0x6974203aU,     0x756f656dU,     0x6f6c2074U, \
    0x6520706fU,     0x65656378U,     0x64252064U,     0x704c000aU, \
    0x32695f6dU,     0x61655263U,     0x6d695464U,     0x74756f65U, \
    0x6974203aU,     0x756f656dU,     0x6f662074U,     0x52582072U, \
    0x203a5944U,     0x706f6f6cU,     0x63786520U,     0x20646565U, \
    0x000a6425U,     0x5f6d704cU,     0x52633269U,     0x54646165U, \
    0x6f656d69U,     0x203a7475U,     0x656d6974U,     0x2074756fU, \
    0x20726f66U,     0x59445241U,     0x6f6c203aU,     0x6520706fU, \
    0x65656378U,     0x64252064U,     0x704c000aU,     0x32695f6dU, \
    0x61655263U,     0x6d695464U,     0x74756f65U,     0x6974203aU, \
    0x756f656dU,     0x6f662074U,     0x52522072U,     0x203a5944U, \
    0x706f6f6cU,     0x63786520U,     0x20646565U,     0x000a6425U, \
    0x5f544e49U,     0x20504f54U,     0x7830203dU,     0x58323025U, \
    0x4e49000aU,     0x55425f54U,     0x3d204b43U,     0x25783020U, \
    0x0a583230U,     0x544e4900U,     0x4355425fU,     0x325f314bU, \
    0x30203d20U,     0x32302578U,     0x49000a58U,     0x425f544eU, \
    0x334b4355U,     0x3d20345fU,     0x25783020U,     0x0a583230U, \
    0x544e4900U,     0x4355425fU,     0x3d20354bU,     0x25783020U, \
    0x0a583230U,     0x544e4900U,     0x4f444c5fU,     0x4f4d565fU, \
    0x203d204eU,     0x30257830U,     0x000a5832U,     0x5f544e49U, \
    0x314f444cU,     0x3d20325fU,     0x25783020U,     0x0a583230U, \
    0x544e4900U,     0x4f444c5fU,     0x20345f33U,     0x7830203dU, \
    0x58323025U,     0x4e49000aU,     0x4d565f54U,     0x3d204e4fU, \
    0x25783020U,     0x0a583230U,     0x544e4900U,     0x4950475fU, \
    0x203d204fU,     0x30257830U,     0x000a5832U,     0x5f544e49U, \
    0x4f495047U,     0x20385f31U,     0x7830203dU,     0x58323025U, \
    0x4e49000aU,     0x54535f54U,     0x55545241U,     0x203d2050U, \
    0x30257830U,     0x000a5832U,     0x5f544e49U,     0x4353494dU, \
    0x30203d20U,     0x32302578U,     0x49000a58U,     0x4d5f544eU, \
    0x5245444fU,     0x5f455441U,     0x20525245U,     0x7830203dU, \
    0x58323025U,     0x4e49000aU,     0x45535f54U,     0x45524556U, \
    0x5252455fU,     0x30203d20U,     0x32302578U,     0x49000a58U, \
    0x465f544eU,     0x455f4d53U,     0x3d205252U,     0x25783020U, \
    0x0a583230U,     0x544e4900U,     0x4d4f435fU,     0x52455f4dU, \
    0x203d2052U,     0x30257830U,     0x000a5832U,     0x5f544e49U, \
    0x44414552U,     0x4b434142U,     0x5252455fU,     0x30203d20U, \
    0x32302578U,     0x49000a58U,     0x455f544eU,     0x3d204d53U, \
    0x25783020U,     0x0a583230U,     0x52524500U,     0x3000524fU, \
    0x34333231U,     0x38373635U,     0x63626139U,     0x00666564U, \
    0x02990000U,     0x00014000U,     0x00014004U,     0x00014080U, \
    0x000140c0U,     0x0068c020U,     0x0068c080U,     0x0124f800U, \
    0x3f917fa0U,     0x3f917fa0U,     0x029b0000U,     0x00014010U, \
    0x00014014U,     0x00014090U,     0x000140d0U,     0x0069a020U, \
    0x0069a080U,     0x0124f800U,     0x3f917fa0U,     0x3f917fa0U, \
    0x00000000U,     0x00000000U,     0x00000000U,     0x00000000U, \
    0x00000000U,     0x00000000U,     0x00000000U,     0x00000000U, \
    0x00000000U,     0x00000000U,     0x00000000U\
} /* 4505 bytes */

#endif
