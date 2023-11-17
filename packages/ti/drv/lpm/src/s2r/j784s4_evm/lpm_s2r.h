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
#ifndef LPM_S2R_H_
#define LPM_S2R_H_

/* ========================================================================== */
/*                             Include Files                                  */
/* ========================================================================== */

/* None */

/* ========================================================================== */
/*                           Macros & Typedefs                                */
/* ========================================================================== */

#define LPM_SRAM_S2R_SIZE_IN_BYTES (2572U)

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
    0xe3a00000U,     0xe3a01c02U,     0xe2511001U,     0xf57ff05fU, \
    0xee072f5aU,     0xee072f56U,     0xf57ff04fU,     0x1afffff9U, \
    0xe2800001U,     0xe3500004U,     0x1afffff5U,     0xe24dd008U, \
    0xe3037490U,     0xe30b1c5aU,     0xe34678efU,     0xe34d1172U, \
    0xe3012008U,     0xe3000000U,     0xe34420f0U,     0xe3400299U, \
    0xe30c3010U,     0xe305a008U,     0xe5827000U,     0xe3403068U, \
    0xe5821004U,     0xe3092008U,     0xe3442300U,     0xe301b944U, \
    0xe340a011U,     0xe344b101U,     0xe5827000U,     0xe3a06601U, \
    0xe5821004U,     0xe3a02000U,     0xe5837000U,     0xe1a07000U, \
    0xe3a0e000U,     0xe1a0c001U,     0xe5831004U,     0xe1a03007U, \
    0xe302440cU,     0xe3a01801U,     0xe7b35004U,     0xe5933000U, \
    0xe5974300U,     0xe00157a5U,     0xe3a01401U,     0xe0013323U, \
    0xe1844005U,     0xe3a01c21U,     0xe1a05007U,     0xe1843003U, \
    0xe1a04007U,     0xe5873300U,     0xe59732fcU,     0xe3833401U, \
    0xe58732fcU,     0xe7b43001U,     0xe3021350U,     0xe3c33001U, \
    0xe5843000U,     0xe7b53001U,     0xe3c33c02U,     0xe5853000U, \
    0xe5153320U,     0xe3130002U,     0x0a000004U,     0xe3001100U, \
    0xe59742f8U,     0xe3401001U,     0xe1844001U,     0xe58742f8U, \
    0xe3130004U,     0x0a000004U,     0xe3001100U,     0xe59732f8U, \
    0xe3401100U,     0xe1833001U,     0xe58732f8U,     0xe08e310eU, \
    0xe08b9183U,     0xe3033490U,     0xe34638efU,     0xe58a3000U, \
    0xe58ac004U,     0xe5998004U,     0xe7882006U,     0xe58d2004U, \
    0xe59d3004U,     0xe3530063U,     0x8a000005U,     0xe59d3004U, \
    0xe2833001U,     0xe58d3004U,     0xe59d3004U,     0xe3530064U, \
    0x3afffff9U,     0xe1a03008U,     0xe7b34006U,     0xe3844c01U, \
    0xe5834000U,     0xe599300cU,     0xe7934006U,     0xe3140080U, \
    0x0afffffcU,     0xe599701cU,     0xe3091de0U,     0xe34011a3U, \
    0xe1570001U,     0x8a000004U,     0xe5993014U,     0xe5934000U, \
    0xe3844102U,     0xe5834000U,     0xea000023U,     0xe3061b40U, \
    0xe34017edU,     0xe1570001U,     0x8a000008U,     0xe30f1f40U, \
    0xe1c941d4U,     0xe3471f22U,     0xe733f711U,     0xe5957000U, \
    0xe3c7707fU,     0xe2433001U,     0xe1873003U,     0xea000012U, \
    0xe30717a0U,     0xe3401fe2U,     0xe1570001U,     0x8a000002U, \
    0xe1c941d4U,     0xe3a01007U,     0xea000009U,     0xe30e1f40U, \
    0xe3411fc4U,     0xe1570001U,     0x9a000003U,     0xe3001800U, \
    0xe3421fafU,     0xe1570001U,     0x8a00001fU,     0xe1c941d4U, \
    0xe3a01003U,     0xe5953000U,     0xe7c63011U,     0xe5853000U, \
    0xe5943000U,     0xe3c33102U,     0xe5843000U,     0xe5997010U, \
    0xe1a03007U,     0xe7b34006U,     0xe3844001U,     0xe5834000U, \
    0xe7973006U,     0xe3130001U,     0x0afffffcU,     0xe5993008U, \
    0xe7934006U,     0xe3140080U,     0x0afffffcU,     0xe7872006U, \
    0xe30f1efcU,     0xe7b83006U,     0xe34f1fffU,     0xe28ee001U, \
    0xe35e0004U,     0xe0033001U,     0xe08e410eU,     0xe5883000U, \
    0xe79b7184U,     0x1affff78U,     0xea000006U,     0xe3071fa0U, \
    0xe3431f91U,     0xe1570001U,     0x8affffe3U,     0xe1c941d4U, \
    0xe3a01001U,     0xeaffffdaU,     0xe30f4fffU,     0xe3a02000U, \
    0xe34f40f0U,     0xe3a03051U,     0xe3a07b01U,     0xe3076f7fU, \
    0xe3045f4fU,     0xe5901234U,     0xe0011004U,     0xe5801234U, \
    0xe5901210U,     0xe7de1c13U,     0xe5801210U,     0xe5901494U, \
    0xe3110b01U,     0x0afffffcU,     0xe580749cU,     0xe5901234U, \
    0xe0011006U,     0xe1510005U,     0x1afffffbU,     0xe2822001U, \
    0xe3520004U,     0xe0820102U,     0xe79b0180U,     0x1affffecU, \
    0xeb0000c9U,     0xe3a00086U,     0xe3a01003U,     0xeb00010eU, \
    0xeb0000c5U,     0xe3a0005aU,     0xeb00012cU,     0xe3500000U, \
    0x0a00007fU,     0xe6af5070U,     0xe6ef6075U,     0xe3150001U, \
    0x0a000017U,     0xe3a0005bU,     0xeb000124U,     0xe1a04000U, \
    0xe3100001U,     0x0a000004U,     0xe3a0005cU,     0xeb00011fU, \
    0xe1a01000U,     0xe3a0005cU,     0xeb0000fbU,     0xe3140002U, \
    0x0a000004U,     0xe3a0005dU,     0xeb000118U,     0xe1a01000U, \
    0xe3a0005dU,     0xeb0000f4U,     0xe3140004U,     0x0a000004U, \
    0xe3a0005eU,     0xeb000111U,     0xe1a01000U,     0xe3a0005eU, \
    0xeb0000edU,     0xe3160002U,     0x0a000017U,     0xe3a0005fU, \
    0xeb00010aU,     0xe1a04000U,     0xe3100001U,     0x0a000004U, \
    0xe3a00060U,     0xeb000105U,     0xe1a01000U,     0xe3a00060U, \
    0xeb0000e1U,     0xe3140002U,     0x0a000004U,     0xe3a00061U, \
    0xeb0000feU,     0xe1a01000U,     0xe3a00061U,     0xeb0000daU, \
    0xe3140004U,     0x0a000004U,     0xe3a00062U,     0xeb0000f7U, \
    0xe1a01000U,     0xe3a00062U,     0xeb0000d3U,     0xe3160004U, \
    0x0a00000cU,     0xe3a00063U,     0xeb0000f0U,     0xe1a04000U, \
    0xe3100008U,     0x0a000004U,     0xe3a00064U,     0xeb0000ebU, \
    0xe1a01000U,     0xe3a00064U,     0xeb0000c7U,     0xe3a00063U, \
    0xe1a01004U,     0xeb0000c4U,     0xe3160008U,     0x0a000004U, \
    0xe3a00065U,     0xeb0000e1U,     0xe1a01000U,     0xe3a00065U, \
    0xeb0000bdU,     0xe3160010U,     0x0a000004U,     0xe3a00066U, \
    0xeb0000daU,     0xe1a01000U,     0xe3a00066U,     0xeb0000b6U, \
    0xe3160020U,     0x0a000004U,     0xe3a00067U,     0xeb0000d3U, \
    0xe1a01000U,     0xe3a00067U,     0xeb0000afU,     0xe3160040U, \
    0x0a000004U,     0xe3a00068U,     0xeb0000ccU,     0xe1a01000U, \
    0xe3a00068U,     0xeb0000a8U,     0xe3750001U,     0xca00001aU, \
    0xe3a00069U,     0xeb0000c5U,     0xe1a04000U,     0xe3100010U, \
    0x0a000004U,     0xe3a0006aU,     0xeb0000c0U,     0xe1a01000U, \
    0xe3a0006aU,     0xeb00009cU,     0xe3140020U,     0x0a000004U, \
    0xe3a0006bU,     0xeb0000b9U,     0xe1a01000U,     0xe3a0006bU, \
    0xeb000095U,     0xe3140040U,     0x0a000004U,     0xe3a0006cU, \
    0xeb0000b2U,     0xe1a01000U,     0xe3a0006cU,     0xeb00008eU, \
    0xe3a00069U,     0xe1a01004U,     0xeb00008bU,     0xe3a0005aU, \
    0xeb0000aaU,     0xeb000040U,     0xe3a00085U,     0xe3a01080U, \
    0xeb000085U,     0xeb00003cU,     0xe3a00034U,     0xe3a010caU, \
    0xeb000081U,     0xeb000038U,     0xe3a00064U,     0xe3a01008U, \
    0xeb00007dU,     0xeb000034U,     0xe3a00050U,     0xe3a010f7U, \
    0xeb000079U,     0xeb000030U,     0xe3a00051U,     0xe3a0103fU, \
    0xeb000075U,     0xeb00002cU,     0xe3a0004fU,     0xe3a010ffU, \
    0xeb000071U,     0xeb000028U,     0xe3a00036U,     0xe3a01001U, \
    0xeb00006dU,     0xeb000024U,     0xe3a0003dU,     0xeb00008bU, \
    0xe3804020U,     0xeb000020U,     0xe3a0003dU,     0xe1a01004U, \
    0xeb000065U,     0xeb00001cU,     0xe3a000cbU,     0xe3a010baU, \
    0xeb000061U,     0xeb000018U,     0xe3a00086U,     0xe3a01000U, \
    0xeb00005dU,     0xe28dd008U,     0xeafffffeU,     0xe1a01211U, \
    0xe3a02601U,     0xe7903002U,     0xe0033001U,     0xe1530001U, \
    0x1afffffbU,     0xe12fff1eU,     0xe92d4010U,     0xe3a0c601U, \
    0xe1a0e000U,     0xe7be400cU,     0xe1c42312U,     0xe1822311U, \
    0xe1a01311U,     0xe58e2000U,     0xe790200cU,     0xe0022001U, \
    0xe1520001U,     0x1afffffbU,     0xe8bd8010U,     0xe3010a0cU, \
    0xe3440101U,     0xe5d01000U,     0xe3510000U,     0x112fff1eU, \
    0xe30c30f8U,     0xe3a01001U,     0xe3443301U,     0xe3002010U, \
    0xe3442212U,     0xe5c01000U,     0xe5930000U,     0xe3800701U, \
    0xe5830000U,     0xe5930004U,     0xe3800701U,     0xe5830004U, \
    0xe5920000U,     0xe3800002U,     0xe5820000U,     0xe5920000U, \
    0xe3800008U,     0xe5820000U,     0xe5920094U,     0xe3800902U, \
    0xe5820094U,     0xe5920080U,     0xe3100001U,     0x0afffffcU, \
    0xe59200a0U,     0xe3a01007U,     0xe7c70011U,     0xe3a01009U, \
    0xe58200a0U,     0xe59200a4U,     0xe7c70011U,     0xe58200a4U, \
    0xe59200a8U,     0xe7c70011U,     0xe30310fcU,     0xe34f1fffU, \
    0xe58200a8U,     0xe5920094U,     0xe0000001U,     0xe3071f7fU, \
    0xe34f1fffU,     0xe5820094U,     0xe5920088U,     0xe7cf001fU, \
    0xe5820088U,     0xe5920084U,     0xe0000001U,     0xe3a010b4U, \
    0xe5820084U,     0xe5920098U,     0xe7c90011U,     0xe5820098U, \
    0xe5920094U,     0xe3800902U,     0xe5820094U,     0xe5920080U, \
    0xe3100001U,     0x0afffffcU,     0xe592309cU,     0xe3a00048U, \
    0xe304c040U,     0xe3a0109bU,     0xe7c93010U,     0xe3a000a1U, \
    0xe582309cU,     0xe582c084U,     0xeaffffffU,     0xe92d4800U, \
    0xe3002024U,     0xe3442212U,     0xe5923000U,     0xe3130a01U, \
    0x1afffffcU,     0xe3a03002U,     0xe3a0e001U,     0xe5823074U, \
    0xe5923080U,     0xe3833c06U,     0xe3c33002U,     0xe5823080U, \
    0xe5923080U,     0xe383c003U,     0xe582c080U,     0xe5923000U, \
    0xe3130010U,     0x0afffffcU,     0xe31e0001U,     0x0a000002U, \
    0xe3a0e000U,     0xe5820078U,     0xeafffff7U,     0xe3a00010U, \
    0xe5821078U,     0xe5820004U,     0xe5920000U,     0xe3100004U, \
    0x0afffffcU,     0xe5920000U,     0xe5820004U,     0xe8bd8800U, \
    0xe3001024U,     0xe3a02000U,     0xe3441212U,     0xe5913000U, \
    0xe3130a01U,     0x0a000002U,     0xe2522001U,     0x1afffffaU, \
    0xea000001U,     0xe3520001U,     0x0a00003fU,     0xe3a02001U, \
    0xe5812074U,     0xe5912080U,     0xe3822c06U,     0xe3c22002U, \
    0xe5812080U,     0xe5912080U,     0xe3823001U,     0xe3a02000U, \
    0xe5813080U,     0xe5913000U,     0xe3130010U,     0x1a000002U, \
    0xe2522001U,     0x1afffffaU,     0xea000001U,     0xe3520001U, \
    0x0a00002dU,     0xe3a03010U,     0xe3a02000U,     0xe5810078U, \
    0xe5813004U,     0xe5910000U,     0xe3100004U,     0x1a000002U, \
    0xe2522001U,     0x1afffffaU,     0xea000001U,     0xe3520001U, \
    0x0a000021U,     0xe5910000U,     0xe3a02002U,     0xe5810004U, \
    0xe5910080U,     0xe7ca0492U,     0xe3a02001U,     0xe5810080U, \
    0xe5812074U,     0xe5910080U,     0xe3802003U,     0xe3a00000U, \
    0xe5812080U,     0xe5912000U,     0xe3120008U,     0x1a000003U, \
    0xe2500001U,     0x1afffffaU,     0xe3a00000U,     0xea000002U, \
    0xe3500001U,     0x0a00000cU,     0xe2600000U,     0xe5912078U, \
    0xe2600000U,     0xe5913000U,     0xe3130004U,     0x1a000002U, \
    0xe2500001U,     0x1afffffaU,     0xea000001U,     0xe3500001U, \
    0x0a000001U,     0xe5910000U,     0xe5810004U,     0xe6ef0072U, \
    0xe12fff1eU,     0x02990000U,     0x00014000U,     0x00014004U, \
    0x00014080U,     0x000140c0U,     0x0068c020U,     0x0068c080U, \
    0x0124f800U,     0x3f917fa0U,     0x3f917fa0U,     0x029b0000U, \
    0x00014010U,     0x00014014U,     0x00014090U,     0x000140d0U, \
    0x0069a020U,     0x0069a080U,     0x0124f800U,     0x3f917fa0U, \
    0x3f917fa0U,     0x029d0000U,     0x00014020U,     0x00014024U, \
    0x000140a0U,     0x000140e0U,     0x0069b020U,     0x0069b080U, \
    0x0124f800U,     0x3f917fa0U,     0x3f917fa0U,     0x029f0000U, \
    0x00014030U,     0x00014034U,     0x000140b0U,     0x000140f0U, \
    0x0069c020U,     0x0069c080U,     0x0124f800U,     0x3f917fa0U, \
    0x3f917fa0U,     0x00000000U,     0x00000000U,     0x00000000U, \
    0x00000000U,     0x00000000U,     0x00000000U,     0x00000000U, \
    0x00000000U,     0x00000000U,     0x00000000U\
} /* 2572 bytes */

#endif
