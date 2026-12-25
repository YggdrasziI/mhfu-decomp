/* unit_09CB6040: 0x09CB6040-0x09CB61E8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB6040_game_sub.
 */
#include "unk_nodes.h"
#include "unk_main.h"

/* func_09CB6040_game_sub (game_sub.ovl, ULES01213)
 *
 * Initialises a record from a source object: copies the position vector
 * (+0x30 of the third argument) and the scale (+0x3C of the first), sets
 * two flags, then a per-kind switch (kind byte at +0x4) sets timers, speeds
 * and scales. Names are hypotheses read from the code.
 * Owns its jump table jtbl_09CFB4D8_game_sub (10 words).
 */

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern Unk08A631A0 *D_08A631A0;
extern s16 D_09CF7100_game_sub[];
extern f32 D_09CF7120_game_sub[];
extern u16 func_088900C4(Unk08A631A0 *, s32);

void func_09CB6040_game_sub(Unk09D19760_19030_0 *src, char *rec, char *pos, s16 flag)
{
    *(f32 *)(rec + 0x10) = *(f32 *)(pos + 0x30);
    *(f32 *)(rec + 0x14) = *(f32 *)(pos + 0x34);
    *(f32 *)(rec + 0x18) = *(f32 *)(pos + 0x38);
    *(u8 *)(rec + 0x6) = 1;
    *(f32 *)(rec + 0x40) = src->unk3C;
    *(u8 *)(rec + 0x7) = 1;
    switch (*(u8 *)(rec + 0x4)) {
    case 0:
    case 5:
        *(u16 *)(rec + 0x4A) = func_088900C4(D_08A631A0, 1);
        *(s16 *)(rec + 0x50) = 0xB6;
        if (flag & 1) {
            *(u16 *)(rec + 0x48) = 0x8000;
        }
        break;
    case 1:
        *(u16 *)(rec + 0x4A) = func_088900C4(D_08A631A0, 1);
        *(f32 *)(rec + 0x54) = 70.0f / D_09CF7100_game_sub[*(u8 *)(rec + 0x4)];
        break;
    case 3:
        *(f32 *)(rec + 0x40) *= D_09CF7120_game_sub[src->unk2B];
        break;
    case 4:
        *(s16 *)(rec + 0x44) = -2;
        *(f32 *)(rec + 0x40) *= D_09CF7120_game_sub[src->unk2B];
        break;
    case 7:
        *(f32 *)(rec + 0x40) *= 3.0f;
        break;
    case 8:
        *(s16 *)(rec + 0x44) = -2;
        *(f32 *)(rec + 0x40) *= 1.5f;
        break;
    case 9:
        *(s16 *)(rec + 0x44) = -4;
        *(u16 *)(rec + 0x4A) = func_088900C4(D_08A631A0, 1);
        break;
    }
}
