/* unit_09CB62B8: 0x09CB62B8-0x09CB6408, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB62B8_game_sub.
 */
#include "unk_nodes.h"
#include "unk_main.h"

/* func_09CB62B8_game_sub (game_sub.ovl, ULES01213)
 *
 * Copies a position (+0x30 of the third argument) and a scale (+0x3C of the
 * first) into the record of the second argument, then sets per-mode fields
 * from the mode byte at +4. Names are hypotheses read from the code.
 */

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern Unk08A631A0 *D_08A631A0;
extern f32 D_09CF74D0_game_sub[];
extern u16 func_088900C4(Unk08A631A0 *, s32);

void func_09CB62B8_game_sub(Unk09D19760_19030_0 *a, char *rec, char *src, s16 flag)
{
    *(f32 *)(rec + 0x10) = *(f32 *)(src + 0x30);
    *(f32 *)(rec + 0x14) = *(f32 *)(src + 0x34);
    *(f32 *)(rec + 0x18) = *(f32 *)(src + 0x38);
    rec[6] = 1;
    *(f32 *)(rec + 0x40) = a->unk3C;
    rec[7] = 1;
    switch ((u8)rec[4]) {
    case 0:
        *(u16 *)(rec + 0x4A) = func_088900C4(D_08A631A0, 1);
        *(s16 *)(rec + 0x50) = 0x16C;
        if (flag & 1) {
            *(u16 *)(rec + 0x48) = 0x8000;
        }
        break;
    case 1:
        *(u16 *)(rec + 0x4A) = func_088900C4(D_08A631A0, 1);
        *(s16 *)(rec + 0x50) = 0x7F;
        if (flag & 1) {
            *(u16 *)(rec + 0x48) = 0x8000;
        }
        break;
    case 2:
        *(f32 *)(rec + 0x40) *= D_09CF74D0_game_sub[(u8)((char *)a)[0x2B]];
        *(u16 *)(rec + 0x4A) = func_088900C4(D_08A631A0, 1);
        *(s16 *)(rec + 0x50) = 0;
        break;
    case 3:
        *(f32 *)(rec + 0x40) *= D_09CF74D0_game_sub[(u8)((char *)a)[0x2B]];
        *(s16 *)(rec + 0x4A) = 0;
        *(s16 *)(rec + 0x50) = 0;
        break;
    }
}
