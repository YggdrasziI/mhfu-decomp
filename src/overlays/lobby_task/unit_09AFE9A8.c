/* unit_09AFE9A8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFE9A8_lobby_task.
 */
#include "unk_sound.h"
#include "unk_stage.h"
#pragma optimize_for_size off
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} Vec;

extern Unk08A62D8C *D_08A62D8C;
extern Unk09A4F060 *D_09A4F060;

extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);
extern void func_088C5FE4(Unk09A4F060 *, s32, u8, s16);

static inline void play(s32 id) {
    Vec pos = { 11872.0f, 86.0f, 11074.0f, 0.0f };

    func_08883B54(D_08A62D8C, 3, id, 0, 0x80, 8, &pos, 2, 0, 0, 0);
}

void func_09AFE9A8_lobby_task(char *o) {
    if (*(u16 *)(o + 0x3C) == 15) {
        play(*(u8 *)(o + 0x39) == 3 ? 0x24 : 0x25);
    }
    if (*(s16 *)(o + 0x40) < *(u16 *)(o + 0x3C)) {
        *(s32 *)(o + 4) &= ~1;
        return;
    }
    if (*(s16 *)(o + 0x3E) > *(u16 *)(o + 0x3C)) {
        s8 tbl[4][4] = { { 4, 0, 0, 0 }, { 5, 1, 0, 0 }, { 4, 5, 1, 0 }, { 2, 3, 4, 4 } };
        s32 i;
        s32 j;
        s32 n;

        for (i = 0; i < 4; i++) {
            n = tbl[*(u8 *)(o + 0x39)][i];
            for (j = 0; j < n; j++) {
                func_088C5FE4(D_09A4F060, (u8)(*(u8 *)(o + 0x38) + 10), *(u8 *)(o + 0x39), (s16)(i + 20));
            }
        }
    }
}
