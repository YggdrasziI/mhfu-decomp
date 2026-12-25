/* unit_09A88328: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A88328_lobby_task.
 */
#include "unk_shop.h"

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Quest {
    s32 flags;   /* 0x00 */
    s32 fee;     /* 0x04 */
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 text;    /* 0x14 */
    u16 id;      /* 0x18 */
    s8 unk1A;
    s8 unk1B;
    s8 unk1C;
    u8 cond;     /* 0x1D */
    s8 unk1E;
    s8 unk1F;
    s32 unk20;
    u16 unk24;
    s16 unk26;
    s32 unk28;
    u16 unk2C;
    s16 unk2E;
} Quest;

Quest *func_09A88328_lobby_task(Unk09B23820 *o, u16 id) {
    s32 *e;

    for (e = o->unk70; *e != 0; e++) {
        Quest *q = (Quest *)(*e + (s32)((char *)o->unk74));
        if (q->id == id) {
            return q;
        }
    }
    return 0;
}
