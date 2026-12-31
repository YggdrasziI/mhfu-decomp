#ifndef UNK_JPEG_H
#define UNK_JPEG_H

#include <stdio.h>
#include "jpeg-6b/jpeglib.h"

/* The source manager of the decoder (D_09A52184, filled by func_088EF3E0) followed by the
 * request of the decoding thread. */
typedef struct Unk09A52184 {
    /* 0x00 */ struct jpeg_source_mgr unk0;
    /* 0x1C */ const JOCTET *unk1C;
    /* 0x20 */ int unk20;
    /* 0x24 */ unsigned short unk24; /* width of the texture */
    /* 0x26 */ unsigned short unk26; /* its height */
    /* 0x28 */ unsigned short unk28; /* width of the image */
    /* 0x2A */ unsigned short unk2A; /* its height */
    /* 0x2C */ void *unk2C;
} Unk09A52184;

#endif
