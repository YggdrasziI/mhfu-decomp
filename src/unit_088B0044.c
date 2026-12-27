/* unit_088B0044: 0x088B0044-0x088B0084 (ULES01213)
 *
 * Bounds (hypothesis): one function (appends a big-endian 32-bit value to a buffer) between unrelated code.
 */

#include "unk_types_boot.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

void func_088B0044(Unk088AFE78_r *b, u32 v) {
    u8 *p = &b->unk18[b->unk2];

    p[0] = v >> 24;
    p[1] = v >> 16;
    p[2] = v >> 8;
    p[3] = v;
    b->unk0 += 4;
    b->unk2 += 4;
}
