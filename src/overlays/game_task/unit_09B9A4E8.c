/* unit_09B9A4E8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9A4E8_game_task.
 */
#include "unk_nodes.h"
#include "unk_main.h"

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

extern u8 D_09C097D8_game_task[];
extern u16 D_09C097E8_game_task[];

void func_09B9A4E8_game_task(Unk09C18FD0_502C *obj, u8 *out)
{
    const u16 *tbl;
    const u8 *kinds;
    s32 base;
    u8 v;
    s32 idx;

    tbl = D_09C097E8_game_task;
    kinds = D_09C097D8_game_task;
    idx = obj->unk8A;
    kinds += idx;
    v = *kinds;
    if (v == 0xFF) {
        out[0] = 0xFF;
    } else {
        out[0] = v;
        *(s16 *)(out + 0x4C) = *(s16 *)&obj->unkC2 - tbl[obj->unk8A];
        switch (out[0]) {
        case 1:
            base = obj->unk90[1] + 0x8000 + (obj->unk8A % 3 - 1) * 0x18E4;
            *(s16 *)(out + 0x50) = base + ((func_088900C4(D_08A631A0, 1) & 0x1FFF) - 0x1000);
            break;
        case 2:
            base = obj->unk90[1] + 0x8000 + (((obj->unk8A & 1) - 1) << 13);
            *(s16 *)(out + 0x50) = base + (func_088900C4(D_08A631A0, 1) & 0x1FFF);
            break;
        default:
            *(s16 *)(out + 0x50) = obj->unk90[1];
            break;
        }
        obj->unk8A += 1;
    }
}
